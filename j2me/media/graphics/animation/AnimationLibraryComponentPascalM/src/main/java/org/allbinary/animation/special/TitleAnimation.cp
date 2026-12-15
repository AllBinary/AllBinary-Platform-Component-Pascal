(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.special*)

(*jclass TitleAnimation extends SpecialAnimation*)
TYPE
  TitleAnimation* = POINTER TO TitleAnimationDesc;
  TitleAnimationDesc* = EXTENSIBLE RECORD (SpecialAnimationDesc)
    f_systemWrapper*: Object;
    f_deltaX*: SHORTREAL;
    f_deltaY*: SHORTREAL;
    f_deltaZ*: SHORTREAL;
    f_basicColorArray*: JObjArray;
    f_dxArray*: JIntArray;
    f_dyArray*: JIntArray;
    f_widthP*: INTEGER;
    f_animationInterfaceArray*: JObjArray;
    f_sizeP*: INTEGER;
    f_y*: INTEGER;
    f_lastFrameStartTime*: LONGINT;
    f_displayInfoSingleton*: Object;
    f_CLEAR_COLOR*: Object;
  END;
VAR
  TitleAnimation__sinit: BOOLEAN;
PROCEDURE TitleAnimation__clinit*();
BEGIN
    IF TitleAnimation__sinit THEN RETURN END;
    TitleAnimation__sinit := TRUE;
    SpecialAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TitleAnimation__clinit;
PROCEDURE TitleAnimation__initFields*(this: TitleAnimation);
BEGIN
    this.f_systemWrapper := ABSystemWrapper__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_displayInfoSingleton := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_CLEAR_COLOR := jgetf_CLEAR_COLOR__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END TitleAnimation__initFields;
PROCEDURE TitleAnimation__s_createAnimation_6__pAOAOAIAIII*(l_animationInterfaceArray: JObjArray; l_basicColorArray: JObjArray; l_dxArray: JIntArray; l_dyArray: JIntArray; l_y: INTEGER; l_width: INTEGER): Object;
BEGIN
    TitleAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TitleAnimation__new_7__hAOAOAIAIIIO(l_animationInterfaceArray, l_basicColorArray, l_dxArray, l_dyArray, l_y, l_width, IndexedAnimationBehavior__new_2__hII(1, 250));
    RETURN NIL;
END TitleAnimation__s_createAnimation_6__pAOAOAIAIII;
PROCEDURE TitleAnimation__init_7__pAOAOAIAIIIO*(this: TitleAnimation; l_animationInterfaceArray: JObjArray; l_basicColorArray: JObjArray; l_dxArray: JIntArray; l_dyArray: JIntArray; l_y: INTEGER; l_width: INTEGER; l_animationBehavior: Object);
BEGIN
        SpecialAnimation__init_1__hO(this, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        TitleAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_lastFrameStartTime := jm_currentTimeMillis_0__h__cABSystemWrapper(this.f_systemWrapper);
        IF jr_exc # NIL THEN RETURN END;
        this.f_animationInterfaceArray := l_animationInterfaceArray;
        this.f_sizeP := jr_alen(this.f_animationInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        this.f_basicColorArray := l_basicColorArray;
        this.f_dxArray := l_dxArray;
        this.f_dyArray := l_dyArray;
        this.f_y := l_y;
        this.f_widthP := l_width;
        TitleAnimation__u_reset_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END TitleAnimation__init_7__pAOAOAIAIIIO;
PROCEDURE TitleAnimation__new_7__pAOAOAIAIIIO*(l_animationInterfaceArray: JObjArray; l_basicColorArray: JObjArray; l_dxArray: JIntArray; l_dyArray: JIntArray; l_y: INTEGER; l_width: INTEGER; l_animationBehavior: Object): Object;
  VAR this: TitleAnimation;
BEGIN
    TitleAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TitleAnimation__init_7__pAOAOAIAIIIO(this, l_animationInterfaceArray, l_basicColorArray, l_dxArray, l_dyArray, l_y, l_width, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TitleAnimation__new_7__pAOAOAIAIIIO;
PROCEDURE (VAR this: TitleAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
  VAR
    l_currentTime: LONGINT;
    l_totalTimeElapsed: LONGINT;
    l_indexedAnimationBehavior: Object;
BEGIN
        l_currentTime := jm_currentTimeMillis_0__h__cABSystemWrapper(this.f_systemWrapper);
        IF jr_exc # NIL THEN RETURN END;
        l_totalTimeElapsed := (l_currentTime - this.f_lastFrameStartTime);
        IF jr_exc # NIL THEN RETURN END;
        l_indexedAnimationBehavior := jcast_IndexedAnimationBehavior(TitleAnimation__u_getAnimationBehavior_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_totalTimeElapsed > jgetf_frameDelayTime__cIndexedAnimationBehavior(l_indexedAnimationBehavior)) THEN
            TitleAnimation__u_previousFrame_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            this.f_lastFrameStartTime := l_currentTime;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getFrame_0__h__cIndexedAnimation(this.f_animationInterfaceArray.a[0]) = 0) THEN
            jr_setget(jgetf_loopIndex__cIndexedAnimationBehavior(l_indexedAnimationBehavior), jgetf_loopIndex__cIndexedAnimationBehavior(l_indexedAnimationBehavior) + 1);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: TitleAnimationDesc) m_isComplete_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
  VAR
    l_indexedAnimationBehavior: Object;
BEGIN
        l_indexedAnimationBehavior := jcast_IndexedAnimationBehavior(TitleAnimation__u_getAnimationBehavior_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (((jgetf_loopTotal__cIndexedAnimationBehavior(l_indexedAnimationBehavior) = (-1)) OR (jgetf_loopIndex__cIndexedAnimationBehavior(l_indexedAnimationBehavior) < jgetf_loopTotal__cIndexedAnimationBehavior(l_indexedAnimationBehavior))) OR (TitleAnimation__u_getFrame_0__h(this.jself) # 0)) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isComplete_0__p_rZ;
PROCEDURE (VAR this: TitleAnimationDesc) m_setSequence_1__pAI_rV*(l_sequence: JIntArray), EXTENSIBLE;
BEGIN
END m_setSequence_1__pAI_rV;
PROCEDURE (VAR this: TitleAnimationDesc) m_getSequence_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN PrimitiveIntUtil__s_getArrayInstance_0__h();
    RETURN NIL;
END m_getSequence_0__p_rAI;
PROCEDURE (VAR this: TitleAnimationDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getSize_0__h__cIndexedAnimation(this.f_animationInterfaceArray.a[0]);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: TitleAnimationDesc) m_getFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getFrame_0__h__cIndexedAnimation(this.f_animationInterfaceArray.a[0]);
    RETURN 0;
END m_getFrame_0__p_rI;
PROCEDURE (VAR this: TitleAnimationDesc) m_setFrame_1__pI_rV*(l_frame: INTEGER), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := 0;
        WHILE (l_index < this.f_sizeP) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_setFrame_1__hI__cIndexedAnimation(this.f_animationInterfaceArray.a[l_index], l_frame);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: TitleAnimationDesc) m_setLastFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        TitleAnimation__u_setFrame_1__hI(this.jself, (TitleAnimation__u_getSize_0__h(this.jself) - 1));
        IF jr_exc # NIL THEN RETURN END;
END m_setLastFrame_0__p_rV;
PROCEDURE (VAR this: TitleAnimationDesc) m_reset_0__p_rV*(), EXTENSIBLE;
  VAR
    l_indexedAnimationBehavior: Object;
BEGIN
        TitleAnimation__u_setLastFrame_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_indexedAnimationBehavior := (jcast_IndexedAnimationBehavior(TitleAnimation__u_getAnimationBehavior_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        jm_reset_0__h__cIndexedAnimationBehavior(l_indexedAnimationBehavior);
        IF jr_exc # NIL THEN RETURN END;
END m_reset_0__p_rV;
PROCEDURE (VAR this: TitleAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := 0;
        WHILE (l_index < this.f_sizeP) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_previousFrame_0__h__cIndexedAnimation(this.f_animationInterfaceArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: TitleAnimationDesc) m_paintFrameXY_4__pOIII_rV*(l_graphics: Object; l_frame: INTEGER; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        TitleAnimation__u_setFrame_1__hI(this.jself, l_frame);
        IF jr_exc # NIL THEN RETURN END;
        TitleAnimation__u_paintXY_3__hOII(this.jself, l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_paintFrameXY_4__pOIII_rV;
PROCEDURE (VAR this: TitleAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_ax: INTEGER; l_ay: INTEGER), EXTENSIBLE;
  VAR
    l_x: INTEGER;
    l_deltaX_j1: INTEGER;
    l_deltaY_j1: INTEGER;
    l_index: INTEGER;
BEGIN
        l_x := 0;
        IF (this.f_widthP # Integer__sget_MIN_VALUE()) THEN
            l_x := (jr_idiv(((jm_getLastWidth_0__h__cDisplayInfoSingleton(this.f_displayInfoSingleton) - this.f_widthP)), 2));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        
        
        l_index := 0;
        WHILE (l_index < this.f_sizeP) DO
            IF jr_exc # NIL THEN RETURN END;
            l_deltaX_j1 := (this.f_dxArray.a[l_index] + l_x);
            IF jr_exc # NIL THEN RETURN END;
            l_deltaY_j1 := (this.f_dyArray.a[l_index] + this.f_y);
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_basicColorArray.a[l_index] # this.f_CLEAR_COLOR) THEN
                jm_setBasicColorP_2__hOO__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, this.f_basicColorArray.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_paintXY_3__hOII__cIndexedAnimation(this.f_animationInterfaceArray.a[l_index], l_graphics, l_deltaX_j1, l_deltaY_j1);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

