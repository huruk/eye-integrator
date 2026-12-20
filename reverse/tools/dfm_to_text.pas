program DfmToText;

{$mode objfpc}{$H+}

uses
  Classes, SysUtils;

var
  InputStream, OutputStream: TFileStream;
begin
  if ParamCount <> 2 then
  begin
    WriteLn(StdErr, 'Usage: dfm_to_text INPUT OUTPUT');
    Halt(2);
  end;

  InputStream := TFileStream.Create(ParamStr(1), fmOpenRead or fmShareDenyWrite);
  try
    OutputStream := TFileStream.Create(ParamStr(2), fmCreate);
    try
      ObjectBinaryToText(InputStream, OutputStream);
    finally
      OutputStream.Free;
    end;
  finally
    InputStream.Free;
  end;
end.
