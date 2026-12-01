(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass FireworksSound extends CompositeSound*)
TYPE
  FireworksSound* = POINTER TO FireworksSoundDesc;
  FireworksSoundDesc* = EXTENSIBLE RECORD (CompositeSoundDesc)
  END;
VAR
  FireworksSound__sinit: BOOLEAN;
  FireworksSound__sv_soundInterface*: Object;
PROCEDURE FireworksSound__sget_soundInterface*(): Object; BEGIN FireworksSound__clinit(); RETURN FireworksSound__sv_soundInterface END FireworksSound__sget_soundInterface;
PROCEDURE FireworksSound__sset_soundInterface*(v: Object): Object; BEGIN FireworksSound__clinit(); FireworksSound__sv_soundInterface := v; RETURN v END FireworksSound__sset_soundInterface;
PROCEDURE FireworksSound__clinit*();
BEGIN
    IF FireworksSound__sinit THEN RETURN END;
    FireworksSound__sinit := TRUE;
    CompositeSound__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FireworksSound__sv_soundInterface := FireworksSound__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FireworksSound__clinit;
PROCEDURE FireworksSound__initFields*(this: FireworksSound);
BEGIN
END FireworksSound__initFields;
PROCEDURE FireworksSound__init_0__p*(this: FireworksSound);
BEGIN
        CompositeSound__init_1__hT(this, jr_str("resource:/wav/fireworks.wav"));
        IF jr_exc # NIL THEN RETURN END;
        FireworksSound__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END FireworksSound__init_0__p;
PROCEDURE FireworksSound__new_0__p*(): Object;
  VAR this: FireworksSound;
BEGIN
    FireworksSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FireworksSound__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FireworksSound__new_0__p;
PROCEDURE FireworksSound__s_getInstance_0__p*(): Object;
BEGIN
    FireworksSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FireworksSound__sget_soundInterface();
    RETURN NIL;
END FireworksSound__s_getInstance_0__p;

