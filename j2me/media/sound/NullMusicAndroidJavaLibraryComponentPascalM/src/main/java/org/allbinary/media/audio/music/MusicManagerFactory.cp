(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio.music*)

(*jclass MusicManagerFactory extends Object*)
TYPE
  MusicManagerFactory* = POINTER TO MusicManagerFactoryDesc;
  MusicManagerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MusicManagerFactory__sinit: BOOLEAN;
PROCEDURE MusicManagerFactory__clinit*();
BEGIN
    IF MusicManagerFactory__sinit THEN RETURN END;
    MusicManagerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MusicManagerFactory__clinit;
PROCEDURE MusicManagerFactory__initFields*(this: MusicManagerFactory);
BEGIN
END MusicManagerFactory__initFields;
PROCEDURE MusicManagerFactory__init_0__p*(this: MusicManagerFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MusicManagerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MusicManagerFactory__init_0__p;
PROCEDURE MusicManagerFactory__new_0__p*(): Object;
  VAR this: MusicManagerFactory;
BEGIN
    MusicManagerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MusicManagerFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MusicManagerFactory__new_0__p;
PROCEDURE MusicManagerFactory__s_createMusicManager_1__pO*(l_soundList: Object): Object;
BEGIN
    MusicManagerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MusicManager__new_2__hOO(jr_classNamed(jr_str("MusicService")), l_soundList);
    RETURN NIL;
END MusicManagerFactory__s_createMusicManager_1__pO;

