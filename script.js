const sections = document.querySelectorAll("section");

sections.forEach(function(section) {
    section.addEventListener("mouseenter", function() {
        section.style.borderColor = "purple";
        section.style.boxShadow = "0 0 15px rgba(128, 0, 128, 0.4)";
    });

    section.addEventListener("mouseleave", function() {
        section.style.borderColor = "transparent";
        section.style.boxShadow = "none";
    });
});

const formKontak = document.querySelector("#kontak form");

if (formKontak) {
    formKontak.addEventListener("submit", function(event) {
        event.preventDefault();

        const inputNama = document.getElementById("nama").value;
        const inputEmail = document.getElementById("email").value;
        const inputPesan = document.getElementById("pesan").value;

        console.log("Data Masuk:");
        console.log("Nama: " + inputNama);
        console.log("Email: " + inputEmail);
        console.log("Pesan: " + inputPesan);

        alert("Terima kasih " + inputNama + ", pesan anda sudah kami terima");
        
        formKontak.reset();
    });
}