(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.compound*)

(*jclass SimultaneousCompoundIndexAnimation extends IndexedAnimation*)
TYPE
  SimultaneousCompoundIndexAnimation* = POINTER TO SimultaneousCompoundIndexAnimationDesc;
  SimultaneousCompoundIndexAnimationDesc* = EXTENSIBLE RECORD (IndexedAnimationDesc)
    f_animationInterfaceArray*: JObjArray;
  END;
VAR
  SimultaneousCompoundIndexAnimation__sinit: BOOLEAN;
PROCEDURE SimultaneousCompoundIndexAnimation__clinit*();
BEGIN
    IF SimultaneousCompoundIndexAnimation__sinit THEN RETURN END;
    SimultaneousCompoundIndexAnimation__sinit := TRUE;
    IndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SimultaneousCompoundIndexAnimation__clinit;
PROCEDURE SimultaneousCompoundIndexAnimation__initFields*(this: SimultaneousCompoundIndexAnimation);
BEGIN
END SimultaneousCompoundIndexAnimation__initFields;
PROCEDURE SimultaneousCompoundIndexAnimation__init_2__pAOO*(this: SimultaneousCompoundIndexAnimation; l_animationInterfaceArray: JObjArray; l_animationBehavior: Object);
BEGIN
        IndexedAnimation__init_1__hO(this, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        SimultaneousCompoundIndexAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_animationInterfaceArray := l_animationInterfaceArray;
END SimultaneousCompoundIndexAnimation__init_2__pAOO;
PROCEDURE SimultaneousCompoundIndexAnimation__new_2__pAOO*(l_animationInterfaceArray: JObjArray; l_animationBehavior: Object): Object;
  VAR this: SimultaneousCompoundIndexAnimation;
BEGIN
    SimultaneousCompoundIndexAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SimultaneousCompoundIndexAnimation__init_2__pAOO(this, l_animationInterfaceArray, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SimultaneousCompoundIndexAnimation__new_2__pAOO;
PROCEDURE (VAR this: SimultaneousCompoundIndexAnimationDesc) m_setFrame_1__pI_rV*(l_frameIndex: INTEGER), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := jr_alen(this.f_animationInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_setFrame_1__hI__cIndexedAnimation(this.f_animationInterfaceArray.a[l_index], l_frameIndex);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: SimultaneousCompoundIndexAnimationDesc) m_getFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getFrame_0__h__cIndexedAnimation(this.f_animationInterfaceArray.a[0]);
    RETURN 0;
END m_getFrame_0__p_rI;
PROCEDURE (VAR this: SimultaneousCompoundIndexAnimationDesc) m_getAnimationSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getAnimationSize_0__h__cIndexedAnimation(this.f_animationInterfaceArray.a[0]);
    RETURN 0;
END m_getAnimationSize_0__p_rI;
PROCEDURE (VAR this: SimultaneousCompoundIndexAnimationDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getSize_0__h__cIndexedAnimation(this.f_animationInterfaceArray.a[0]);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: SimultaneousCompoundIndexAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := jr_alen(this.f_animationInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_previousFrame_0__h__cIndexedAnimation(this.f_animationInterfaceArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: SimultaneousCompoundIndexAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := jr_alen(this.f_animationInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_nextFrame_0__h__cIndexedAnimation(this.f_animationInterfaceArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: SimultaneousCompoundIndexAnimationDesc) m_setSequence_1__pAI_rV*(l_sequence: JIntArray), EXTENSIBLE;
BEGIN
END m_setSequence_1__pAI_rV;
PROCEDURE (VAR this: SimultaneousCompoundIndexAnimationDesc) m_getSequence_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN PrimitiveIntUtil__s_getArrayInstance_0__h();
    RETURN NIL;
END m_getSequence_0__p_rAI;
PROCEDURE (VAR this: SimultaneousCompoundIndexAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := jr_alen(this.f_animationInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_paintXY_3__hOII__cIndexedAnimation(this.f_animationInterfaceArray.a[l_index], l_graphics, l_x, l_y);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: SimultaneousCompoundIndexAnimationDesc) m_paintThreedXYZ_4__pOIII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := jr_alen(this.f_animationInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_paintThreedXYZ_4__hOIII__cIndexedAnimation(this.f_animationInterfaceArray.a[l_index], l_graphics, l_x, l_y, l_z);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paintThreedXYZ_4__pOIII_rV;
PROCEDURE (VAR this: SimultaneousCompoundIndexAnimationDesc) m_set_1__pO_rV*(l_gl: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := jr_alen(this.f_animationInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_set_1__hO__cIndexedAnimation(this.f_animationInterfaceArray.a[l_index], l_gl);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_set_1__pO_rV;
PROCEDURE (VAR this: SimultaneousCompoundIndexAnimationDesc) m_getAnimationInterfaceArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_animationInterfaceArray;
    RETURN NIL;
END m_getAnimationInterfaceArray_0__p_rAO;
PROCEDURE (VAR this: SimultaneousCompoundIndexAnimationDesc) m_setAnimationInterfaceArray_1__pAO_rV*(l_animationInterfaceArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_animationInterfaceArray := l_animationInterfaceArray;
END m_setAnimationInterfaceArray_1__pAO_rV;

