(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass ErrorSound extends CompositeSound*)
TYPE
  ErrorSound* = POINTER TO ErrorSoundDesc;
  ErrorSoundDesc* = EXTENSIBLE RECORD (CompositeSoundDesc)
  END;
VAR
  ErrorSound__sinit: BOOLEAN;
  ErrorSound__sv_soundInterface*: Object;
PROCEDURE ErrorSound__sget_soundInterface*(): Object; BEGIN ErrorSound__clinit(); RETURN ErrorSound__sv_soundInterface END ErrorSound__sget_soundInterface;
PROCEDURE ErrorSound__sset_soundInterface*(v: Object): Object; BEGIN ErrorSound__clinit(); ErrorSound__sv_soundInterface := v; RETURN v END ErrorSound__sset_soundInterface;
PROCEDURE ErrorSound__clinit*();
BEGIN
    IF ErrorSound__sinit THEN RETURN END;
    ErrorSound__sinit := TRUE;
    CompositeSound__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ErrorSound__sv_soundInterface := ErrorSound__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ErrorSound__clinit;
PROCEDURE ErrorSound__initFields*(this: ErrorSound);
BEGIN
END ErrorSound__initFields;
PROCEDURE ErrorSound__init_0__p*(this: ErrorSound);
BEGIN
        CompositeSound__init_1__hT(this, jr_str("resource:/wav/error.wav"));
        IF jr_exc # NIL THEN RETURN END;
        ErrorSound__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ErrorSound__init_0__p;
PROCEDURE ErrorSound__new_0__p*(): Object;
  VAR this: ErrorSound;
BEGIN
    ErrorSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ErrorSound__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ErrorSound__new_0__p;
PROCEDURE ErrorSound__s_getInstance_0__p*(): Object;
BEGIN
    ErrorSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ErrorSound__sget_soundInterface();
    RETURN NIL;
END ErrorSound__s_getInstance_0__p;

