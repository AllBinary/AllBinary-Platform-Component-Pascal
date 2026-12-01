(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageRotationUtil extends Object*)
TYPE
  ImageRotationUtil* = POINTER TO ImageRotationUtilDesc;
  ImageRotationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_anchor*: INTEGER;
  END;
VAR
  ImageRotationUtil__sinit: BOOLEAN;
  ImageRotationUtil__sv_instance*: Object;
PROCEDURE ImageRotationUtil__sget_instance*(): Object; BEGIN ImageRotationUtil__clinit(); RETURN ImageRotationUtil__sv_instance END ImageRotationUtil__sget_instance;
PROCEDURE ImageRotationUtil__sset_instance*(v: Object): Object; BEGIN ImageRotationUtil__clinit(); ImageRotationUtil__sv_instance := v; RETURN v END ImageRotationUtil__sset_instance;
PROCEDURE ImageRotationUtil__clinit*();
BEGIN
    IF ImageRotationUtil__sinit THEN RETURN END;
    ImageRotationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageRotationUtil__sv_instance := ImageRotationUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageRotationUtil__clinit;
PROCEDURE ImageRotationUtil__initFields*(this: ImageRotationUtil);
BEGIN
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END ImageRotationUtil__initFields;
PROCEDURE ImageRotationUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageRotationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageRotationUtil__sget_instance();
    RETURN NIL;
END ImageRotationUtil__s_getInstance_0__p;
PROCEDURE ImageRotationUtil__init_0__p*(this: ImageRotationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageRotationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageRotationUtil__init_0__p;
PROCEDURE ImageRotationUtil__new_0__p*(): Object;
  VAR this: ImageRotationUtil;
BEGIN
    ImageRotationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageRotationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageRotationUtil__new_0__p;
PROCEDURE (VAR this: ImageRotationUtilDesc) m_createRotatedImage_2__pOI_rO*(l_originalImage: Object; l_rotationInDegrees: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN l_originalImage;
    RETURN NIL;
END m_createRotatedImage_2__pOI_rO;

