/* WeaponVolume_world_points_single @ 8005ab0c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand) const ptr param */
void WeaponVolume_world_points(const int *, int, void *, void *);
void WeaponVolume_world_points_single(const int *volume, void *arg1, void *arg2) {
    WeaponVolume_world_points(volume, volume[0], arg1, arg2);
}
