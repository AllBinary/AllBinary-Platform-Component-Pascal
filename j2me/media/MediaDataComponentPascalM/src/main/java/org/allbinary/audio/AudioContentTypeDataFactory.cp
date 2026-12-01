(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.audio*)

(*jclass AudioContentTypeDataFactory extends Object*)
TYPE
  AudioContentTypeDataFactory* = POINTER TO AudioContentTypeDataFactoryDesc;
  AudioContentTypeDataFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_MIME_AUDIO_TONE*: Object;
    f_MIME_AUDIO_AMR*: Object;
    f_MIME_AUDIO_AMR_WB*: Object;
    f_MIME_AUDIO_WAV*: Object;
    f_MIME_AUDIO_MIDI*: Object;
    f_MIME_AUDIO_SP_MIDI*: Object;
  END;
VAR
  AudioContentTypeDataFactory__sinit: BOOLEAN;
  AudioContentTypeDataFactory__sv_instance*: Object;
PROCEDURE AudioContentTypeDataFactory__sget_instance*(): Object; BEGIN AudioContentTypeDataFactory__clinit(); RETURN AudioContentTypeDataFactory__sv_instance END AudioContentTypeDataFactory__sget_instance;
PROCEDURE AudioContentTypeDataFactory__sset_instance*(v: Object): Object; BEGIN AudioContentTypeDataFactory__clinit(); AudioContentTypeDataFactory__sv_instance := v; RETURN v END AudioContentTypeDataFactory__sset_instance;
PROCEDURE AudioContentTypeDataFactory__clinit*();
BEGIN
    IF AudioContentTypeDataFactory__sinit THEN RETURN END;
    AudioContentTypeDataFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AudioContentTypeDataFactory__sv_instance := AudioContentTypeDataFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AudioContentTypeDataFactory__clinit;
PROCEDURE AudioContentTypeDataFactory__initFields*(this: AudioContentTypeDataFactory);
BEGIN
    this.f_MIME_AUDIO_TONE := AudioContentTypeData__new_1__hT(jr_str("audio/x-tone-seq"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_MIME_AUDIO_AMR := AudioContentTypeData__new_1__hT(jr_str("audio/amr"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_MIME_AUDIO_AMR_WB := AudioContentTypeData__new_1__hT(jr_str("audio/amr-wb"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_MIME_AUDIO_WAV := AudioContentTypeData__new_1__hT(jr_str("audio/x-wav"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_MIME_AUDIO_MIDI := AudioContentTypeData__new_1__hT(jr_str("audio/midi"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_MIME_AUDIO_SP_MIDI := AudioContentTypeData__new_1__hT(jr_str("audio/sp-midi"));
    IF jr_exc # NIL THEN RETURN END;
END AudioContentTypeDataFactory__initFields;
PROCEDURE AudioContentTypeDataFactory__s_getInstance_0__p*(): Object;
BEGIN
    AudioContentTypeDataFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AudioContentTypeDataFactory__sget_instance();
    RETURN NIL;
END AudioContentTypeDataFactory__s_getInstance_0__p;
PROCEDURE AudioContentTypeDataFactory__init_0__p*(this: AudioContentTypeDataFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AudioContentTypeDataFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AudioContentTypeDataFactory__init_0__p;
PROCEDURE AudioContentTypeDataFactory__new_0__p*(): Object;
  VAR this: AudioContentTypeDataFactory;
BEGIN
    AudioContentTypeDataFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AudioContentTypeDataFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AudioContentTypeDataFactory__new_0__p;

