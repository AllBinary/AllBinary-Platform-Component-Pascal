(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio.music*)

(*jclass BaseMusicService extends Object*)
TYPE
  BaseMusicService* = POINTER TO BaseMusicServiceDesc;
  BaseMusicServiceDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BaseMusicService__sinit: BOOLEAN;
PROCEDURE BaseMusicService__clinit*();
BEGIN
    IF BaseMusicService__sinit THEN RETURN END;
    BaseMusicService__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BaseMusicService__clinit;
PROCEDURE BaseMusicService__initFields*(this: BaseMusicService);
BEGIN
END BaseMusicService__initFields;
PROCEDURE BaseMusicService__init_0__p*(this: BaseMusicService);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseMusicService__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BaseMusicService__init_0__p;
PROCEDURE BaseMusicService__new_0__p*(): Object;
  VAR this: BaseMusicService;
BEGIN
    BaseMusicService__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseMusicService__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseMusicService__new_0__p;

