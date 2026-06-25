import random

# ----------------------------------------------------
# KONFIGURASI GENERATOR
# ----------------------------------------------------

# (1) Nama file output yang diinginkan
OUTPUT_FILENAME = "input01.txt"

# (2) Mau berapa test case (t)?
T_TO_GENERATE = 1000

# (3) Mau rentang n (jumlah pohon) seberapa besar?
# Untuk membuat test case "kecil" (small case)
N_MIN_SMALL = 2
N_MAX_SMALL = 1000

# Untuk membuat test case "besar" (large case / max-n)
N_MIN_LARGE = 1
N_MAX_LARGE = 100

# (4) Constraint Maksimum dari Soal
A_MAX = 100
B_MAX = 100
K_MAX = 20

# (5) !! ASUMSI !! - Batasan untuk tinggi pohon p[i]
P_MAX = 30

# ----------------------------------------------------
# SCRIPT UTAMA
# ----------------------------------------------------

# 'w' = mode "write". Ini akan menimpa file lama jika sudah ada.
with open(OUTPUT_FILENAME, 'w') as f:
    
    # Cetak jumlah test case (t) di baris pertama file
    f.write(f"{T_TO_GENERATE}\n")

    # --- Bagian untuk Test Case Kecil ---
    # Kita buat 90% dari test case adalah kasus kecil/random
    small_cases = int(T_TO_GENERATE * 0.9)
    
    for _ in range(small_cases):
        n = random.randint(N_MIN_SMALL, N_MAX_SMALL)
        a = random.randint(1, A_MAX)
        b = random.randint(1, B_MAX)
        k = random.randint(1, K_MAX)
        
        # Tulis baris pertama (n a b k) ke file
        f.write(f"{n} {a} {b} {k}\n")
        
        p_array = [str(random.randint(1, P_MAX)) for _ in range(n)]
        
        # Tulis baris kedua (array p) ke file
        f.write(' '.join(p_array) + "\n")

    # --- Bagian untuk Test Case Besar (Max N) ---
    # Sisa 10% kita buat kasus besar (untuk tes TLE)
    large_cases = T_TO_GENERATE - small_cases
    
    for _ in range(large_cases):
        n = random.randint(N_MIN_LARGE, N_MAX_LARGE)
        a = random.randint(1, A_MAX)
        b = random.randint(1, B_MAX)
        k = random.randint(1, K_MAX)
        
        # Tulis baris pertama (n a b k) ke file
        f.write(f"{n} {a} {b} {k}\n")
        
        p_array = [str(random.randint(1, P_MAX)) for _ in range(n)]
        
        # Tulis baris kedua (array p) ke file
        f.write(' '.join(p_array) + "\n")

# Beri pesan konfirmasi di konsol bahwa file berhasil dibuat
print(f"Sukses! {T_TO_GENERATE} test case telah dibuat di file: {OUTPUT_FILENAME}")