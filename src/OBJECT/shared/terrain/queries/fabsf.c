/* Standard float absolute value; preserve the original weak helper binding. */
__declspec(weak) float fabsf(float value)
{
    return  __fabsf ( value );
}
