(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.compound*)

(*jclass CompoundIndexedAnimation extends IndexedAnimation implements CompoundAnimationInterface*)
TYPE
  CompoundIndexedAnimation* = POINTER TO CompoundIndexedAnimationDesc;
  CompoundIndexedAnimationDesc* = EXTENSIBLE RECORD (IndexedAnimationDesc)
    f_circularIndexUtil*: Object;
    f_animationInterfaceArray*: JObjArray;
  END;
VAR
  CompoundIndexedAnimation__sinit: BOOLEAN;
PROCEDURE CompoundIndexedAnimation__clinit*();
BEGIN
    IF CompoundIndexedAnimation__sinit THEN RETURN END;
    CompoundIndexedAnimation__sinit := TRUE;
    IndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CompoundIndexedAnimation__clinit;
PROCEDURE CompoundIndexedAnimation__initFields*(this: CompoundIndexedAnimation);
BEGIN
END CompoundIndexedAnimation__initFields;
PROCEDURE CompoundIndexedAnimation__init_2__pAOO*(this: CompoundIndexedAnimation; l_animationInterfaceArray: JObjArray; l_animationBehavior: Object);
BEGIN
        IndexedAnimation__init_1__hO(this, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        CompoundIndexedAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_animationInterfaceArray := l_animationInterfaceArray;
        this.f_circularIndexUtil := CircularIndexUtil__s_createInstance_1__hI(jr_alen(this.f_animationInterfaceArray));
        IF jr_exc # NIL THEN RETURN END;
END CompoundIndexedAnimation__init_2__pAOO;
PROCEDURE CompoundIndexedAnimation__new_2__pAOO*(l_animationInterfaceArray: JObjArray; l_animationBehavior: Object): Object;
  VAR this: CompoundIndexedAnimation;
BEGIN
    CompoundIndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CompoundIndexedAnimation__init_2__pAOO(this, l_animationInterfaceArray, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CompoundIndexedAnimation__new_2__pAOO;
PROCEDURE (VAR this: CompoundIndexedAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
  VAR
    l_indexedAnimation: Object;
BEGIN
        l_indexedAnimation := jcast_IndexedAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)]);
        IF jr_exc # NIL THEN RETURN END;
        jm_setFrame_1__hI__cIndexedAnimation(l_indexedAnimation, l_index);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: CompoundIndexedAnimationDesc) m_getFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_indexedAnimation: Object;
BEGIN
        l_indexedAnimation := jcast_IndexedAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)]);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_getFrame_0__h__cIndexedAnimation(l_indexedAnimation);
    RETURN 0;
END m_getFrame_0__p_rI;
PROCEDURE (VAR this: CompoundIndexedAnimationDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_indexedAnimation: Object;
BEGIN
        l_indexedAnimation := jcast_IndexedAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)]);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_getSize_0__h__cIndexedAnimation(l_indexedAnimation);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: CompoundIndexedAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
  VAR
    l_indexedAnimation: Object;
BEGIN
        l_indexedAnimation := jcast_IndexedAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)]);
        IF jr_exc # NIL THEN RETURN END;
        jm_previousFrame_0__h__cIndexedAnimation(l_indexedAnimation);
        IF jr_exc # NIL THEN RETURN END;
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: CompoundIndexedAnimationDesc) m_setSequence_1__pAI_rV*(l_sequence: JIntArray), EXTENSIBLE;
BEGIN
END m_setSequence_1__pAI_rV;
PROCEDURE (VAR this: CompoundIndexedAnimationDesc) m_getSequence_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN PrimitiveIntUtil__s_getArrayInstance_0__h();
    RETURN NIL;
END m_getSequence_0__p_rAI;
PROCEDURE (VAR this: CompoundIndexedAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_nextFrame_0__h__cAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)]);
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: CompoundIndexedAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_paintXY_3__hOII__cAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)], l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: CompoundIndexedAnimationDesc) m_paintThreedXYZ_4__pOIII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
        jm_paintThreedXYZ_4__hOIII__cAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)], l_graphics, l_x, l_y, l_z);
        IF jr_exc # NIL THEN RETURN END;
END m_paintThreedXYZ_4__pOIII_rV;
PROCEDURE (VAR this: CompoundIndexedAnimationDesc) m_getCurrentAnimation_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_IndexedAnimation(this.f_animationInterfaceArray.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)]);
    RETURN NIL;
END m_getCurrentAnimation_0__p_rO;
PROCEDURE (VAR this: CompoundIndexedAnimationDesc) m_nextAnimation_0__p_rV*(), EXTENSIBLE;
  VAR
    l_frame: INTEGER;
BEGIN
        l_frame := CompoundIndexedAnimation__u_getFrame_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_next_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        CompoundIndexedAnimation__u_setFrame_1__hI(this.jself, l_frame);
        IF jr_exc # NIL THEN RETURN END;
END m_nextAnimation_0__p_rV;
PROCEDURE (VAR this: CompoundIndexedAnimationDesc) m_previousAnimation_0__p_rV*(), EXTENSIBLE;
  VAR
    l_frame: INTEGER;
BEGIN
        l_frame := CompoundIndexedAnimation__u_getFrame_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_previous_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
        CompoundIndexedAnimation__u_setFrame_1__hI(this.jself, l_frame);
        IF jr_exc # NIL THEN RETURN END;
END m_previousAnimation_0__p_rV;
PROCEDURE (VAR this: CompoundIndexedAnimationDesc) m_setAnimation_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
  VAR
    l_frame: INTEGER;
BEGIN
        l_frame := CompoundIndexedAnimation__u_getFrame_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        jm_setIndex_1__hI__cCircularIndexUtil(this.f_circularIndexUtil, l_index);
        IF jr_exc # NIL THEN RETURN END;
        CompoundIndexedAnimation__u_setFrame_1__hI(this.jself, l_frame);
        IF jr_exc # NIL THEN RETURN END;
END m_setAnimation_1__pI_rV;
PROCEDURE (VAR this: CompoundIndexedAnimationDesc) m_getAnimationInterfaceArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_animationInterfaceArray;
    RETURN NIL;
END m_getAnimationInterfaceArray_0__p_rAO;
PROCEDURE (VAR this: CompoundIndexedAnimationDesc) m_setAnimationInterfaceArray_1__pAO_rV*(l_animationInterfaceArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_animationInterfaceArray := l_animationInterfaceArray;
END m_setAnimationInterfaceArray_1__pAO_rV;
PROCEDURE (VAR this: CompoundIndexedAnimationDesc) m_set_1__pO_rV*(l_gl: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := jr_alen(this.f_animationInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_set_1__hO__cAnimation(this.f_animationInterfaceArray.a[l_index], l_gl);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_set_1__pO_rV;

