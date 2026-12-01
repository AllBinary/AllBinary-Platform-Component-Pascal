(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ImageSegmentAnimation extends ImageAnimation*)
TYPE
  ImageSegmentAnimation* = POINTER TO ImageSegmentAnimationDesc;
  ImageSegmentAnimationDesc* = EXTENSIBLE RECORD (ImageAnimationDesc)
    f_startX*: INTEGER;
    f_startY*: INTEGER;
    f_drawWidth*: INTEGER;
    f_drawHeight*: INTEGER;
    f_circularIndexUtil*: Object;
    f_sequenceArray*: JIntArray;
  END;
VAR
  ImageSegmentAnimation__sinit: BOOLEAN;
PROCEDURE ImageSegmentAnimation__clinit*();
BEGIN
    IF ImageSegmentAnimation__sinit THEN RETURN END;
    ImageSegmentAnimation__sinit := TRUE;
    ImageAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageSegmentAnimation__clinit;
PROCEDURE ImageSegmentAnimation__initFields*(this: ImageSegmentAnimation);
BEGIN
END ImageSegmentAnimation__initFields;
PROCEDURE ImageSegmentAnimation__init_3__pOAIO*(this: ImageSegmentAnimation; l_image: Object; l_sequenceArray: JIntArray; l_animationBehavior: Object);
BEGIN
        ImageAnimation__init_2__hOO(this, l_image, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        ImageSegmentAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_startX := 0;
        this.f_startY := 0;
        this.f_drawWidth := jm_getWidth_0__h__cImage(ImageSegmentAnimation__u_getImage_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        this.f_drawHeight := jm_getHeight_0__h__cImage(ImageSegmentAnimation__u_getImage_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        this.f_circularIndexUtil := CircularIndexUtil__s_createInstance_1__hI(this.f_drawHeight);
        IF jr_exc # NIL THEN RETURN END;
        this.f_sequenceArray := l_sequenceArray;
END ImageSegmentAnimation__init_3__pOAIO;
PROCEDURE ImageSegmentAnimation__new_3__pOAIO*(l_image: Object; l_sequenceArray: JIntArray; l_animationBehavior: Object): Object;
  VAR this: ImageSegmentAnimation;
BEGIN
    ImageSegmentAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageSegmentAnimation__init_3__pOAIO(this, l_image, l_sequenceArray, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageSegmentAnimation__new_3__pOAIO;
PROCEDURE (VAR this: ImageSegmentAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_next_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: ImageSegmentAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_previous_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: ImageSegmentAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        jm_setIndex_1__hI__cCircularIndexUtil(this.f_circularIndexUtil, l_index);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: ImageSegmentAnimationDesc) m_getFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
    RETURN 0;
END m_getFrame_0__p_rI;
PROCEDURE (VAR this: ImageSegmentAnimationDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getSize_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: ImageSegmentAnimationDesc) m_setSequence_1__pAI_rV*(l_sequenceArray: JIntArray), EXTENSIBLE;
BEGIN
        this.f_sequenceArray := l_sequenceArray;
END m_setSequence_1__pAI_rV;
PROCEDURE (VAR this: ImageSegmentAnimationDesc) m_getSequence_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN this.f_sequenceArray;
    RETURN NIL;
END m_getSequence_0__p_rAI;
PROCEDURE (VAR this: ImageSegmentAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: ImageSegmentAnimationDesc) m_getStartX_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_startX;
    RETURN 0;
END m_getStartX_0__p_rI;
PROCEDURE (VAR this: ImageSegmentAnimationDesc) m_setStartX_1__pI_rV*(l_startX: INTEGER), EXTENSIBLE;
BEGIN
        this.f_startX := l_startX;
END m_setStartX_1__pI_rV;
PROCEDURE (VAR this: ImageSegmentAnimationDesc) m_getStartY_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_startY;
    RETURN 0;
END m_getStartY_0__p_rI;
PROCEDURE (VAR this: ImageSegmentAnimationDesc) m_setStartY_1__pI_rV*(l_startY: INTEGER), EXTENSIBLE;
BEGIN
        this.f_startY := l_startY;
END m_setStartY_1__pI_rV;
PROCEDURE (VAR this: ImageSegmentAnimationDesc) m_getDrawWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_drawWidth;
    RETURN 0;
END m_getDrawWidth_0__p_rI;
PROCEDURE (VAR this: ImageSegmentAnimationDesc) m_setDrawWidth_1__pI_rV*(l_drawWidth: INTEGER), EXTENSIBLE;
BEGIN
        this.f_drawWidth := l_drawWidth;
END m_setDrawWidth_1__pI_rV;
PROCEDURE (VAR this: ImageSegmentAnimationDesc) m_getDrawHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_drawHeight;
    RETURN 0;
END m_getDrawHeight_0__p_rI;
PROCEDURE (VAR this: ImageSegmentAnimationDesc) m_setDrawHeight_1__pI_rV*(l_drawHeight: INTEGER), EXTENSIBLE;
BEGIN
        this.f_drawHeight := l_drawHeight;
END m_setDrawHeight_1__pI_rV;

