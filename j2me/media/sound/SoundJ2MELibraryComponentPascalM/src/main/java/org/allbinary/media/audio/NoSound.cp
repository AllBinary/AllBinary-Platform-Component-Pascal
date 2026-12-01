(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass NoSound extends Sound*)
TYPE
  NoSound* = POINTER TO NoSoundDesc;
  NoSoundDesc* = EXTENSIBLE RECORD (SoundDesc)
  END;
VAR
  NoSound__sinit: BOOLEAN;
  NoSound__sv_instance*: Object;
PROCEDURE NoSound__sget_instance*(): Object; BEGIN NoSound__clinit(); RETURN NoSound__sv_instance END NoSound__sget_instance;
PROCEDURE NoSound__sset_instance*(v: Object): Object; BEGIN NoSound__clinit(); NoSound__sv_instance := v; RETURN v END NoSound__sset_instance;
PROCEDURE NoSound__clinit*();
BEGIN
    IF NoSound__sinit THEN RETURN END;
    NoSound__sinit := TRUE;
    Sound__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NoSound__sv_instance := NoSound__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoSound__clinit;
PROCEDURE NoSound__initFields*(this: NoSound);
BEGIN
END NoSound__initFields;
PROCEDURE NoSound__s_getInstance_0__p*(): Object;
BEGIN
    NoSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NoSound__sget_instance();
    RETURN NIL;
END NoSound__s_getInstance_0__p;
PROCEDURE NoSound__init_0__p*(this: NoSound);
BEGIN
        Sound__init_1__hT(this, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        NoSound__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        NoSound__u_setPlayerP_1__hO(this, NoPlayer__sget_NO_PLAYER());
        IF jr_exc # NIL THEN RETURN END;
END NoSound__init_0__p;
PROCEDURE NoSound__new_0__p*(): Object;
  VAR this: NoSound;
BEGIN
    NoSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoSound__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoSound__new_0__p;

