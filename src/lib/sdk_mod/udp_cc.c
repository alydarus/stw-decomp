/* udp_cc.c - MetroTRK "BBA" connection, all stubs in this build. GC/2.7, TRK library options - alydarus (AI-generated: Claude Opus 5.6)
 * Names: InitMetroTRKCommTable (802c1af8) stores these nine addresses in gDBCommTable when the hardware is the BBA; the slots are
 * those of the matching gdev_cc_* / ddh_cc_* functions in the two branches below it. Definition order as in gdev/main.c. */

int udp_cc_initialize(void* inputPendingPtrRef, void* monitorCallback)
{
	return -1;
}

int udp_cc_shutdown(void)
{
	return -1;
}

int udp_cc_open(void)
{
	return -1;
}

int udp_cc_close(void)
{
	return -1;
}

int udp_cc_read(unsigned char* data, int size)
{
	return 0;
}

int udp_cc_write(const unsigned char* bytes, int length)
{
	return 0;
}

int udp_cc_peek(void)
{
	return 0;
}

int udp_cc_pre_continue(void)
{
	return -1;
}

int udp_cc_post_stop(void)
{
	return -1;
}
