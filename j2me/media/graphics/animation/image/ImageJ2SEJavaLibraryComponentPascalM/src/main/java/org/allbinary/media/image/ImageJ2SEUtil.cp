(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageJ2SEUtil extends Object*)
TYPE
  ImageJ2SEUtil* = POINTER TO ImageJ2SEUtilDesc;
  ImageJ2SEUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_TRANSPARENT_COLOR*: Object;
  END;
VAR
  ImageJ2SEUtil__sinit: BOOLEAN;
  ImageJ2SEUtil__sv_instance*: Object;
PROCEDURE ImageJ2SEUtil__sget_instance*(): Object; BEGIN ImageJ2SEUtil__clinit(); RETURN ImageJ2SEUtil__sv_instance END ImageJ2SEUtil__sget_instance;
PROCEDURE ImageJ2SEUtil__sset_instance*(v: Object): Object; BEGIN ImageJ2SEUtil__clinit(); ImageJ2SEUtil__sv_instance := v; RETURN v END ImageJ2SEUtil__sset_instance;
PROCEDURE ImageJ2SEUtil__clinit*();
BEGIN
    IF ImageJ2SEUtil__sinit THEN RETURN END;
    ImageJ2SEUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageJ2SEUtil__sv_instance := ImageJ2SEUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageJ2SEUtil__clinit;
PROCEDURE ImageJ2SEUtil__initFields*(this: ImageJ2SEUtil);
BEGIN
    this.f_TRANSPARENT_COLOR := Color__new_4__hIIII(0, 0, 0, 0);
    IF jr_exc # NIL THEN RETURN END;
END ImageJ2SEUtil__initFields;
PROCEDURE ImageJ2SEUtil__init_0__p*(this: ImageJ2SEUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageJ2SEUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageJ2SEUtil__init_0__p;
PROCEDURE ImageJ2SEUtil__new_0__p*(): Object;
  VAR this: ImageJ2SEUtil;
BEGIN
    ImageJ2SEUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageJ2SEUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageJ2SEUtil__new_0__p;
PROCEDURE ImageJ2SEUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageJ2SEUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageJ2SEUtil__sget_instance();
    RETURN NIL;
END ImageJ2SEUtil__s_getInstance_0__p;

