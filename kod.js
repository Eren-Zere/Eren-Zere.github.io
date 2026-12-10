// .c dosyasini okuyup satir numaralariyla sayfada gosterir
function kodGoster(dosya) {
  fetch(dosya)
    .then(function (cevap) { return cevap.text(); })
    .then(function (metin) {
      metin = metin.replace(/\t/g, "    ").replace(/\s+$/, "");
      var satirSayisi = metin.split("\n").length;
      var numaralar = [];
      for (var i = 1; i <= satirSayisi; i++) numaralar.push(i);
      document.getElementById("satirlar").textContent = numaralar.join("\n");
      var kod = document.getElementById("kod");
      kod.textContent = metin;
      if (window.hljs) hljs.highlightElement(kod);
    })
    .catch(function () {
      document.getElementById("kod").textContent = "Kod yüklenemedi.";
    });
}
