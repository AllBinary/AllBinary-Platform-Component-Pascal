(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.ag.weapon.media.audio*)

(*jclass ExplosionBasicSound extends CompositeSound*)
TYPE
  ExplosionBasicSound* = POINTER TO ExplosionBasicSoundDesc;
  ExplosionBasicSoundDesc* = EXTENSIBLE RECORD (CompositeSoundDesc)
  END;
VAR
  ExplosionBasicSound__sinit: BOOLEAN;
  ExplosionBasicSound__sv_soundInterface*: Object;
PROCEDURE ExplosionBasicSound__sget_soundInterface*(): Object; BEGIN ExplosionBasicSound__clinit(); RETURN ExplosionBasicSound__sv_soundInterface END ExplosionBasicSound__sget_soundInterface;
PROCEDURE ExplosionBasicSound__sset_soundInterface*(v: Object): Object; BEGIN ExplosionBasicSound__clinit(); ExplosionBasicSound__sv_soundInterface := v; RETURN v END ExplosionBasicSound__sset_soundInterface;
PROCEDURE ExplosionBasicSound__clinit*();
BEGIN
    IF ExplosionBasicSound__sinit THEN RETURN END;
    ExplosionBasicSound__sinit := TRUE;
    CompositeSound__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ExplosionBasicSound__sv_soundInterface := ExplosionBasicSound__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ExplosionBasicSound__clinit;
PROCEDURE ExplosionBasicSound__initFields*(this: ExplosionBasicSound);
BEGIN
END ExplosionBasicSound__initFields;
PROCEDURE ExplosionBasicSound__init_0__p*(this: ExplosionBasicSound);
BEGIN
        CompositeSound__init_1__hT(this, jr_str("resource:/wav/explosion.wav"));
        IF jr_exc # NIL THEN RETURN END;
        ExplosionBasicSound__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ExplosionBasicSound__init_0__p;
PROCEDURE ExplosionBasicSound__new_0__p*(): Object;
  VAR this: ExplosionBasicSound;
BEGIN
    ExplosionBasicSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ExplosionBasicSound__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ExplosionBasicSound__new_0__p;
PROCEDURE ExplosionBasicSound__s_getInstance_0__p*(): Object;
BEGIN
    ExplosionBasicSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ExplosionBasicSound__sget_soundInterface();
    RETURN NIL;
END ExplosionBasicSound__s_getInstance_0__p;

