// Black box for ice40 internal oscillator

(* blackbox *)
module SB_HFOSC #(
    parameter CLKHF_DIV = "0b00"
) (
    input  logic CLKHFPU,
    input  logic CLKHFEN,
    output logic CLKHF
);
endmodule

(* blackbox *)
module SB_RGBA_DRV #(
    parameter CURRENT_MODE = "0b0",
    parameter RGB0_CURRENT = "0b000000",
    parameter RGB1_CURRENT = "0b000000",
    parameter RGB2_CURRENT = "0b000000"
) (
    input  logic CURREN,
    input  logic RGBLEDEN,
    input  logic RGB0PWM,
    input  logic RGB1PWM,
    input  logic RGB2PWM,
    output logic RGB0,
    output logic RGB1,
    output logic RGB2
);
endmodule

