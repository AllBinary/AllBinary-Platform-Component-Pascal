(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass SelectSound extends CompositeSound*)
TYPE
  SelectSound* = POINTER TO SelectSoundDesc;
  SelectSoundDesc* = EXTENSIBLE RECORD (CompositeSoundDesc)
  END;
VAR
  SelectSound__sinit: BOOLEAN;
  SelectSound__sv_soundInterface*: Object;
PROCEDURE SelectSound__sget_soundInterface*(): Object; BEGIN SelectSound__clinit(); RETURN SelectSound__sv_soundInterface END SelectSound__sget_soundInterface;
PROCEDURE SelectSound__sset_soundInterface*(v: Object): Object; BEGIN SelectSound__clinit(); SelectSound__sv_soundInterface := v; RETURN v END SelectSound__sset_soundInterface;
PROCEDURE SelectSound__clinit*();
BEGIN
    IF SelectSound__sinit THEN RETURN END;
    SelectSound__sinit := TRUE;
    CompositeSound__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SelectSound__sv_soundInterface := SelectSound__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SelectSound__clinit;
PROCEDURE SelectSound__initFields*(this: SelectSound);
BEGIN
END SelectSound__initFields;
PROCEDURE SelectSound__init_0__p*(this: SelectSound);
BEGIN
        CompositeSound__init_1__hT(this, jr_str("resource:/wav/select.wav"));
        IF jr_exc # NIL THEN RETURN END;
        SelectSound__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SelectSound__init_0__p;
PROCEDURE SelectSound__new_0__p*(): Object;
  VAR this: SelectSound;
BEGIN
    SelectSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SelectSound__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SelectSound__new_0__p;
PROCEDURE SelectSound__s_getInstance_0__p*(): Object;
BEGIN
    SelectSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SelectSound__sget_soundInterface();
    RETURN NIL;
END SelectSound__s_getInstance_0__p;

