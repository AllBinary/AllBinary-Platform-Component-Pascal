(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio.music*)

(*jclass MusicStrings extends Object*)
TYPE
  MusicStrings* = POINTER TO MusicStringsDesc;
  MusicStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_SONG_EXTRA*: Object;
    f_LEFT_VOLUME*: Object;
    f_RIGHT_VOLUME*: Object;
  END;
VAR
  MusicStrings__sinit: BOOLEAN;
  MusicStrings__sv_instance*: Object;
PROCEDURE MusicStrings__sget_instance*(): Object; BEGIN MusicStrings__clinit(); RETURN MusicStrings__sv_instance END MusicStrings__sget_instance;
PROCEDURE MusicStrings__sset_instance*(v: Object): Object; BEGIN MusicStrings__clinit(); MusicStrings__sv_instance := v; RETURN v END MusicStrings__sset_instance;
PROCEDURE MusicStrings__clinit*();
BEGIN
    IF MusicStrings__sinit THEN RETURN END;
    MusicStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MusicStrings__sv_instance := MusicStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MusicStrings__clinit;
PROCEDURE MusicStrings__initFields*(this: MusicStrings);
BEGIN
    this.f_SONG_EXTRA := jr_str("SONG");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LEFT_VOLUME := jr_str("LEFT_VOLUME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RIGHT_VOLUME := jr_str("RIGHT_VOLUME");
    IF jr_exc # NIL THEN RETURN END;
END MusicStrings__initFields;
PROCEDURE MusicStrings__init_0__p*(this: MusicStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MusicStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MusicStrings__init_0__p;
PROCEDURE MusicStrings__new_0__p*(): Object;
  VAR this: MusicStrings;
BEGIN
    MusicStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MusicStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MusicStrings__new_0__p;
PROCEDURE MusicStrings__s_getInstance_0__p*(): Object;
BEGIN
    MusicStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MusicStrings__sget_instance();
    RETURN NIL;
END MusicStrings__s_getInstance_0__p;

