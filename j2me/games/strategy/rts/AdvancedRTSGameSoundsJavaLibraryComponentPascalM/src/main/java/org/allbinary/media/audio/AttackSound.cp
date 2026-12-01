(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass AttackSound extends CompositeSound*)
TYPE
  AttackSound* = POINTER TO AttackSoundDesc;
  AttackSoundDesc* = EXTENSIBLE RECORD (CompositeSoundDesc)
  END;
VAR
  AttackSound__sinit: BOOLEAN;
  AttackSound__sv_soundInterface*: Object;
PROCEDURE AttackSound__sget_soundInterface*(): Object; BEGIN AttackSound__clinit(); RETURN AttackSound__sv_soundInterface END AttackSound__sget_soundInterface;
PROCEDURE AttackSound__sset_soundInterface*(v: Object): Object; BEGIN AttackSound__clinit(); AttackSound__sv_soundInterface := v; RETURN v END AttackSound__sset_soundInterface;
PROCEDURE AttackSound__clinit*();
BEGIN
    IF AttackSound__sinit THEN RETURN END;
    AttackSound__sinit := TRUE;
    CompositeSound__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AttackSound__sv_soundInterface := AttackSound__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AttackSound__clinit;
PROCEDURE AttackSound__initFields*(this: AttackSound);
BEGIN
END AttackSound__initFields;
PROCEDURE AttackSound__init_0__p*(this: AttackSound);
BEGIN
        CompositeSound__init_1__hT(this, jr_str("resource:/wav/attack.wav"));
        IF jr_exc # NIL THEN RETURN END;
        AttackSound__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AttackSound__init_0__p;
PROCEDURE AttackSound__new_0__p*(): Object;
  VAR this: AttackSound;
BEGIN
    AttackSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AttackSound__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AttackSound__new_0__p;
PROCEDURE AttackSound__s_getInstance_0__p*(): Object;
BEGIN
    AttackSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AttackSound__sget_soundInterface();
    RETURN NIL;
END AttackSound__s_getInstance_0__p;

