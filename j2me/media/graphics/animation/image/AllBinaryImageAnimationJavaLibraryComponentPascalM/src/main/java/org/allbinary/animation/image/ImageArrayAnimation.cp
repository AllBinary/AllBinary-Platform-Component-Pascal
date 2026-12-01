(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ImageArrayAnimation extends IndexedAnimation*)
TYPE
  ImageArrayAnimation* = POINTER TO ImageArrayAnimationDesc;
  ImageArrayAnimationDesc* = EXTENSIBLE RECORD (IndexedAnimationDesc)
    f_imageArray*: JObjArray;
    f_totalFrames*: INTEGER;
    f_circularIndexUtil*: Object;
    f_anchor*: INTEGER;
  END;
VAR
  ImageArrayAnimation__sinit: BOOLEAN;
PROCEDURE ImageArrayAnimation__clinit*();
BEGIN
    IF ImageArrayAnimation__sinit THEN RETURN END;
    ImageArrayAnimation__sinit := TRUE;
    IndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageArrayAnimation__clinit;
PROCEDURE ImageArrayAnimation__initFields*(this: ImageArrayAnimation);
BEGIN
    this.f_imageArray := NullImage__sget_NULL_IMAGE_ARRAY();
    IF jr_exc # NIL THEN RETURN END;
    this.f_circularIndexUtil := CircularIndexUtil__sget_NULL_CIRCULAR_INDEX_UTIL();
    IF jr_exc # NIL THEN RETURN END;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END ImageArrayAnimation__initFields;
PROCEDURE ImageArrayAnimation__init_2__pAOO*(this: ImageArrayAnimation; l_imageArray: JObjArray; l_animationBehavior: Object);
BEGIN
        IndexedAnimation__init_1__hO(this, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        ImageArrayAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        ImageArrayAnimation__u_setImageArray_1__hAO(this, l_imageArray);
        IF jr_exc # NIL THEN RETURN END;
END ImageArrayAnimation__init_2__pAOO;
PROCEDURE ImageArrayAnimation__new_2__pAOO*(l_imageArray: JObjArray; l_animationBehavior: Object): Object;
  VAR this: ImageArrayAnimation;
BEGIN
    ImageArrayAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageArrayAnimation__init_2__pAOO(this, l_imageArray, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageArrayAnimation__new_2__pAOO;
PROCEDURE (VAR this: ImageArrayAnimationDesc) m_getAnimationSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ImageArrayAnimation__u_getSize_0__h(this.jself);
    RETURN 0;
END m_getAnimationSize_0__p_rI;
PROCEDURE (VAR this: ImageArrayAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_next_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: ImageArrayAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_previous_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: ImageArrayAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        jm_setIndex_1__hI__cCircularIndexUtil(this.f_circularIndexUtil, l_index);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: ImageArrayAnimationDesc) m_getFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
    RETURN 0;
END m_getFrame_0__p_rI;
PROCEDURE (VAR this: ImageArrayAnimationDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_totalFrames;
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: ImageArrayAnimationDesc) m_setSequence_1__pAI_rV*(l_sequence: JIntArray), EXTENSIBLE;
BEGIN
END m_setSequence_1__pAI_rV;
PROCEDURE (VAR this: ImageArrayAnimationDesc) m_getSequence_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN PrimitiveIntUtil__s_getArrayInstance_0__h();
    RETURN NIL;
END m_getSequence_0__p_rAI;
PROCEDURE (VAR this: ImageArrayAnimationDesc) m_getImage_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageArray.a[l_index];
    RETURN NIL;
END m_getImage_1__pI_rO;
PROCEDURE (VAR this: ImageArrayAnimationDesc) m_getImageArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_imageArray;
    RETURN NIL;
END m_getImageArray_0__p_rAO;
PROCEDURE (VAR this: ImageArrayAnimationDesc) m_setImageArray_1__pAO_rV*(l_imageArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_imageArray := l_imageArray;
        this.f_totalFrames := jr_alen(l_imageArray);
        IF jr_exc # NIL THEN RETURN END;
        this.f_circularIndexUtil := CircularIndexUtil__s_createInstance_1__hI(this.f_totalFrames);
        IF jr_exc # NIL THEN RETURN END;
END m_setImageArray_1__pAO_rV;
PROCEDURE (VAR this: ImageArrayAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_drawImage_4__hOIII__cGraphics(l_graphics, this.f_imageArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)], l_x, l_y, this.f_anchor);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

