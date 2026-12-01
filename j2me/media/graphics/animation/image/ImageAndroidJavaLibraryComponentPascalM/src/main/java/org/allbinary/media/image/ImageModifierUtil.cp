(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageModifierUtil extends Object*)
TYPE
  ImageModifierUtil* = POINTER TO ImageModifierUtilDesc;
  ImageModifierUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_paint*: Object;
  END;
VAR
  ImageModifierUtil__sinit: BOOLEAN;
PROCEDURE ImageModifierUtil__clinit*();
BEGIN
    IF ImageModifierUtil__sinit THEN RETURN END;
    ImageModifierUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageModifierUtil__clinit;
PROCEDURE ImageModifierUtil__initFields*(this: ImageModifierUtil);
BEGIN
    this.f_paint := Paint__new_1__hU(Paint__sget_ANTI_ALIAS_FLAG());
    IF jr_exc # NIL THEN RETURN END;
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
        RETURN ImageModifierUtil__new_0__h();
    RETURN NIL;
END ImageModifierUtil__s_getInstanceOrCreate_0__p;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_setColor_4__pOOIO_rV*(l_unusedOriginalImage: Object; l_image: Object; l_imageIndex: INTEGER; l_basicColor: Object), EXTENSIBLE;
BEGIN
        jm_setColorFilter_1__hO__cPaint(this.f_paint, PorterDuffColorFilter__new_2__hIU(jm_intValue_0__h__cBasicColor(l_basicColor), jgetf_SRC_IN(PorterDuff__sget_Mode())));
        IF jr_exc # NIL THEN RETURN END;
END m_setColor_4__pOOIO_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_changeColor_4__pOOIO_rV*(l_unusedOriginalImage: Object; l_image: Object; l_imageIndex: INTEGER; l_basicColor: Object), EXTENSIBLE;
BEGIN
        jm_setColorFilter_1__hO__cPaint(this.f_paint, PorterDuffColorFilter__new_2__hIU(jm_intValue_0__h__cBasicColor(l_basicColor), jgetf_SRC_IN(PorterDuff__sget_Mode())));
        IF jr_exc # NIL THEN RETURN END;
END m_changeColor_4__pOOIO_rV;
PROCEDURE (VAR this: ImageModifierUtilDesc) m_setAlpha_4__pOOII_rV*(l_originalImage: Object; l_image: Object; l_imageIndex: INTEGER; l_alphaInt: INTEGER), EXTENSIBLE;
BEGIN
        IF (l_alphaInt # jm_getAlpha_0__h__cPaint(this.f_paint)) THEN
            jm_setAlpha_1__hI__cPaint(this.f_paint, l_alphaInt);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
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

