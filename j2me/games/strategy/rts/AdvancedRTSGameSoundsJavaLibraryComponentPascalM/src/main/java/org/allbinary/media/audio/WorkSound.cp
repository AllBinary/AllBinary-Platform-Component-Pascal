(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass WorkSound extends CompositeSound*)
TYPE
  WorkSound* = POINTER TO WorkSoundDesc;
  WorkSoundDesc* = EXTENSIBLE RECORD (CompositeSoundDesc)
  END;
VAR
  WorkSound__sinit: BOOLEAN;
  WorkSound__sv_soundInterface*: Object;
PROCEDURE WorkSound__sget_soundInterface*(): Object; BEGIN WorkSound__clinit(); RETURN WorkSound__sv_soundInterface END WorkSound__sget_soundInterface;
PROCEDURE WorkSound__sset_soundInterface*(v: Object): Object; BEGIN WorkSound__clinit(); WorkSound__sv_soundInterface := v; RETURN v END WorkSound__sset_soundInterface;
PROCEDURE WorkSound__clinit*();
BEGIN
    IF WorkSound__sinit THEN RETURN END;
    WorkSound__sinit := TRUE;
    CompositeSound__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WorkSound__sv_soundInterface := WorkSound__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WorkSound__clinit;
PROCEDURE WorkSound__initFields*(this: WorkSound);
BEGIN
END WorkSound__initFields;
PROCEDURE WorkSound__init_0__p*(this: WorkSound);
BEGIN
        CompositeSound__init_1__hT(this, jr_str("resource:/wav/work.wav"));
        IF jr_exc # NIL THEN RETURN END;
        WorkSound__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END WorkSound__init_0__p;
PROCEDURE WorkSound__new_0__p*(): Object;
  VAR this: WorkSound;
BEGIN
    WorkSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkSound__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkSound__new_0__p;
PROCEDURE WorkSound__s_getInstance_0__p*(): Object;
BEGIN
    WorkSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN WorkSound__sget_soundInterface();
    RETURN NIL;
END WorkSound__s_getInstance_0__p;

