let tas_inventaris = ["Pedang Kayu", "Perisai Besi"];
tas_inventaris.unshift("Potion Darah");       // Menyisipkan di indeks 0
tas_inventaris.splice(2, 0, "Busur Panah");   // Menyisipkan di indeks 2
tas_inventaris.pop();                         // Menghapus elemen paling akhir

console.log("Isi tas akhir:", tas_inventaris);