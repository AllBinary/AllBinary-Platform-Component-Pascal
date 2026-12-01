(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass NullAudioFormat extends Object*)
TYPE
  NullAudioFormat* = POINTER TO NullAudioFormatDesc;
  NullAudioFormatDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullAudioFormat__sinit: BOOLEAN;
  NullAudioFormat__sv_NULL_AUDIO_FORMAT*: Object;
PROCEDURE NullAudioFormat__sget_NULL_AUDIO_FORMAT*(): Object; BEGIN NullAudioFormat__clinit(); RETURN NullAudioFormat__sv_NULL_AUDIO_FORMAT END NullAudioFormat__sget_NULL_AUDIO_FORMAT;
PROCEDURE NullAudioFormat__sset_NULL_AUDIO_FORMAT*(v: Object): Object; BEGIN NullAudioFormat__clinit(); NullAudioFormat__sv_NULL_AUDIO_FORMAT := v; RETURN v END NullAudioFormat__sset_NULL_AUDIO_FORMAT;
PROCEDURE NullAudioFormat__clinit*();
BEGIN
    IF NullAudioFormat__sinit THEN RETURN END;
    NullAudioFormat__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullAudioFormat__sv_NULL_AUDIO_FORMAT := AudioFormat__new_7__hUFIIIFZ(jgetf_PCM_UNSIGNED(AudioFormat__sget_Encoding()), 0.0E0, 0, 0, 0, 0.0E0, FALSE);
    IF jr_exc # NIL THEN RETURN END;
END NullAudioFormat__clinit;
PROCEDURE NullAudioFormat__initFields*(this: NullAudioFormat);
BEGIN
END NullAudioFormat__initFields;
PROCEDURE NullAudioFormat__init_0__p*(this: NullAudioFormat);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullAudioFormat__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullAudioFormat__init_0__p;
PROCEDURE NullAudioFormat__new_0__p*(): Object;
  VAR this: NullAudioFormat;
BEGIN
    NullAudioFormat__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullAudioFormat__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullAudioFormat__new_0__p;

