(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image.sprite*)

(*jclass SpriteIndexedAnimation extends IndexedAnimation implements ColorCompositeInterface*)
TYPE
  SpriteIndexedAnimation* = POINTER TO SpriteIndexedAnimationDesc;
  SpriteIndexedAnimationDesc* = EXTENSIBLE RECORD (IndexedAnimationDesc)
    f_sprite*: Object;
    f_image*: Object;
    f_basicColorArray*: JObjArray;
  END;
VAR
  SpriteIndexedAnimation__sinit: BOOLEAN;
PROCEDURE SpriteIndexedAnimation__clinit*();
BEGIN
    IF SpriteIndexedAnimation__sinit THEN RETURN END;
    SpriteIndexedAnimation__sinit := TRUE;
    IndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpriteIndexedAnimation__clinit;
PROCEDURE SpriteIndexedAnimation__initFields*(this: SpriteIndexedAnimation);
BEGIN
END SpriteIndexedAnimation__initFields;
PROCEDURE SpriteIndexedAnimation__init_4__pOOAOO*(this: SpriteIndexedAnimation; l_sprite: Object; l_image: Object; l_basicColorArray: JObjArray; l_animationBehavior: Object);
BEGIN
        IndexedAnimation__init_1__hO(this, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        SpriteIndexedAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_sprite := l_sprite;
        this.f_image := l_image;
        this.f_basicColorArray := l_basicColorArray;
        IF ((jr_alen(this.f_basicColorArray) # 0) & (SpriteIndexedAnimation__u_getSize_0__h(this) # jr_alen(this.f_basicColorArray))) THEN
            jr_throw(Exception__new_1__hT(jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_TOTAL_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h())), SpriteIndexedAnimation__u_getSize_0__h(this)), jr_str("!=")), jr_alen(this.f_basicColorArray)))));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END SpriteIndexedAnimation__init_4__pOOAOO;
PROCEDURE SpriteIndexedAnimation__new_4__pOOAOO*(l_sprite: Object; l_image: Object; l_basicColorArray: JObjArray; l_animationBehavior: Object): Object;
  VAR this: SpriteIndexedAnimation;
BEGIN
    SpriteIndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpriteIndexedAnimation__init_4__pOOAOO(this, l_sprite, l_image, l_basicColorArray, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpriteIndexedAnimation__new_4__pOOAOO;
PROCEDURE (VAR this: SpriteIndexedAnimationDesc) m_getAnimationSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN SpriteIndexedAnimation__u_getSize_0__h(this.jself);
    RETURN 0;
END m_getAnimationSize_0__p_rI;
PROCEDURE (VAR this: SpriteIndexedAnimationDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := 0;
        LOOP
            IF ~((l_index < jr_alen(this.f_basicColorArray))) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_basicColor = this.f_basicColorArray.a[l_index]) THEN
                SpriteIndexedAnimation__u_setFrame_1__hI(this.jself, l_index);
                IF jr_exc # NIL THEN RETURN END;
                EXIT;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: SpriteIndexedAnimationDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        IF (jr_alen(this.f_basicColorArray) < SpriteIndexedAnimation__u_getFrame_0__h(this.jself)) THEN
            RETURN this.f_basicColorArray.a[SpriteIndexedAnimation__u_getFrame_0__h(this.jself)];
        ELSE
            RETURN jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: SpriteIndexedAnimationDesc) m_paintFrame_4__pOIII_rV*(l_graphics: Object; l_frame: INTEGER; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        SpriteIndexedAnimation__u_setFrame_1__hI(this.jself, l_frame);
        IF jr_exc # NIL THEN RETURN END;
        jm_setPosition_2__hII__cSprite(this.f_sprite, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cSprite(this.f_sprite, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paintFrame_4__pOIII_rV;
PROCEDURE (VAR this: SpriteIndexedAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_setPosition_2__hII__cSprite(this.f_sprite, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cSprite(this.f_sprite, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: SpriteIndexedAnimationDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paint_1__hO__cSprite(this.f_sprite, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: SpriteIndexedAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_nextFrame_0__h__cSprite(this.f_sprite);
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: SpriteIndexedAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_prevFrame_0__h__cSprite(this.f_sprite);
        IF jr_exc # NIL THEN RETURN END;
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: SpriteIndexedAnimationDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getRawFrameCount_0__h__cSprite(this.f_sprite);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: SpriteIndexedAnimationDesc) m_setFrame_1__pI_rV*(l_frame: INTEGER), EXTENSIBLE;
BEGIN
        jm_setFrame_1__hI__cSprite(this.f_sprite, l_frame);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: SpriteIndexedAnimationDesc) m_getFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getFrame_0__h__cSprite(this.f_sprite);
    RETURN 0;
END m_getFrame_0__p_rI;
PROCEDURE (VAR this: SpriteIndexedAnimationDesc) m_isLastFrame_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (jm_getFrame_0__h__cSprite(this.f_sprite) = (SpriteIndexedAnimation__u_getSize_0__h(this.jself) - 1)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isLastFrame_0__p_rZ;
PROCEDURE (VAR this: SpriteIndexedAnimationDesc) m_getLastFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN SpriteIndexedAnimation__u_getSize_0__h(this.jself);
    RETURN 0;
END m_getLastFrame_0__p_rI;
PROCEDURE (VAR this: SpriteIndexedAnimationDesc) m_setSequence_1__pAI_rV*(l_sequence: JIntArray), EXTENSIBLE;
BEGIN
END m_setSequence_1__pAI_rV;
PROCEDURE (VAR this: SpriteIndexedAnimationDesc) m_getSequence_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN PrimitiveIntUtil__s_getArrayInstance_0__h();
    RETURN NIL;
END m_getSequence_0__p_rAI;
PROCEDURE (VAR this: SpriteIndexedAnimationDesc) m_close_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_close_0__p_rV;
PROCEDURE (VAR this: SpriteIndexedAnimationDesc) m_finalize_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_finalize_0__p_rV;

