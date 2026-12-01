(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageToRotationImageArrayUtil extends Object*)
TYPE
  ImageToRotationImageArrayUtil* = POINTER TO ImageToRotationImageArrayUtilDesc;
  ImageToRotationImageArrayUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ImageToRotationImageArrayUtil__sinit: BOOLEAN;
  ImageToRotationImageArrayUtil__sv_instance*: Object;
PROCEDURE ImageToRotationImageArrayUtil__sget_instance*(): Object; BEGIN ImageToRotationImageArrayUtil__clinit(); RETURN ImageToRotationImageArrayUtil__sv_instance END ImageToRotationImageArrayUtil__sget_instance;
PROCEDURE ImageToRotationImageArrayUtil__sset_instance*(v: Object): Object; BEGIN ImageToRotationImageArrayUtil__clinit(); ImageToRotationImageArrayUtil__sv_instance := v; RETURN v END ImageToRotationImageArrayUtil__sset_instance;
PROCEDURE ImageToRotationImageArrayUtil__clinit*();
BEGIN
    IF ImageToRotationImageArrayUtil__sinit THEN RETURN END;
    ImageToRotationImageArrayUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageToRotationImageArrayUtil__sv_instance := ImageToRotationImageArrayUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageToRotationImageArrayUtil__clinit;
PROCEDURE ImageToRotationImageArrayUtil__initFields*(this: ImageToRotationImageArrayUtil);
BEGIN
END ImageToRotationImageArrayUtil__initFields;
PROCEDURE ImageToRotationImageArrayUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageToRotationImageArrayUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageToRotationImageArrayUtil__sget_instance();
    RETURN NIL;
END ImageToRotationImageArrayUtil__s_getInstance_0__p;
PROCEDURE ImageToRotationImageArrayUtil__init_0__p*(this: ImageToRotationImageArrayUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageToRotationImageArrayUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageToRotationImageArrayUtil__init_0__p;
PROCEDURE ImageToRotationImageArrayUtil__new_0__p*(): Object;
  VAR this: ImageToRotationImageArrayUtil;
BEGIN
    ImageToRotationImageArrayUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageToRotationImageArrayUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageToRotationImageArrayUtil__new_0__p;
PROCEDURE (VAR this: ImageToRotationImageArrayUtilDesc) m_generate_3__pOII_rAO*(l_image: Object; l_angleIncrement: INTEGER; l_totalAngle: INTEGER): JObjArray, EXTENSIBLE;
  VAR
    l_imageRotationUtil: Object;
    l_totalFrames: INTEGER;
    l_imageArray: JObjArray;
    l_index: INTEGER;
BEGIN
        l_imageRotationUtil := ImageRotationUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_totalFrames := jr_idiv(l_totalAngle, l_angleIncrement);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_imageArray := jr_newObjArray(l_totalFrames);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_imageArray.a[0] := l_image;
        l_index := 1;
        WHILE (l_index < l_totalFrames) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_imageArray.a[l_index] := jm_createRotatedImage_2__hOI__cImageRotationUtil(l_imageRotationUtil, l_image, (l_index * l_angleIncrement));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_imageArray;
    RETURN NIL;
END m_generate_3__pOII_rAO;

