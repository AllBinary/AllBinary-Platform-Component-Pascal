(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageModifierUtil extends Object*)
TYPE
  ImageModifierUtil* = POINTER TO ImageModifierUtilDesc;
  ImageModifierUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ImageModifierUtil__sinit: BOOLEAN;
  ImageModifierUtil__sv_instance*: Object;
PROCEDURE ImageModifierUtil__sget_instance*(): Object; BEGIN ImageModifierUtil__clinit(); RETURN ImageModifierUtil__sv_instance END ImageModifierUtil__sget_instance;
PROCEDURE ImageModifierUtil__sset_instance*(v: Object): Object; BEGIN ImageModifierUtil__clinit(); ImageModifierUtil__sv_instance := v; RETURN v END ImageModifierUtil__sset_instance;
PROCEDURE ImageModifierUtil__clinit*();
BEGIN
    IF ImageModifierUtil__sinit THEN RETURN END;
    ImageModifierUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageModifierUtil__sv_instance := ImageModifierUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageModifierUtil__clinit;
PROCEDURE ImageModifierUtil__initFields*(this: ImageModifierUtil);
BEGIN
END ImageModifierUtil__initFields;
PROCEDURE ImageModifierUtil__init_0__p*(this: ImageModifierUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageModifierUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageModifierUtil__init_0__p;
PROCEDURE ImageModifierUtil__new_0__p*(): Object;
  VAR this: ImageModifierUtil;
BEGIN
    ImageModifierUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageModifierUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageModifierUtil__new_0__p;
PROCEDURE ImageModifierUtil__s_getInstanceOrCreate_0__p*(): Object;
BEGIN
    ImageModifierUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageModifierUtil__sget_instance();
    RETURN NIL;
END ImageModifierUtil__s_getInstanceOrCreate_0__p;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_setColor_4__pOOIO_rV*(l_unusedOriginalImage: Object; l_image: Object; l_imageIndex: INTEGER; l_basicColor: Object), EXTENSIBLE;
BEGIN
END m_setColor_4__pOOIO_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_changeColor_4__pOOIO_rV*(l_unusedOriginalImage: Object; l_image: Object; l_imageIndex: INTEGER; l_basicColor: Object), EXTENSIBLE;
BEGIN
END m_changeColor_4__pOOIO_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_setAlpha_4__pOOII_rV*(l_originalImage: Object; l_image: Object; l_imageIndex: INTEGER; l_alphaInt: INTEGER), EXTENSIBLE;
BEGIN
END m_setAlpha_4__pOOII_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_getImageArray_1__pAO_rAO*(l_originalImageArray: JObjArray): JObjArray, EXTENSIBLE;
BEGIN
        RETURN l_originalImageArray;
    RETURN NIL;
END m_getImageArray_1__pAO_rAO;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_handleImage_3__pAOIO_rV*(l_imageArray: JObjArray; l_index: INTEGER; l_image: Object), EXTENSIBLE;
BEGIN
END m_handleImage_3__pAOIO_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_reset_0__p_rV;

