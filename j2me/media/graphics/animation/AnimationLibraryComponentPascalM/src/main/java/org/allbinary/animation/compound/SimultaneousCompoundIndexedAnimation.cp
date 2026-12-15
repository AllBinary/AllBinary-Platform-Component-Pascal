(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.compound*)

(*jclass SimultaneousCompoundIndexedAnimation extends IndexedAnimation*)
TYPE
  SimultaneousCompoundIndexedAnimation* = POINTER TO SimultaneousCompoundIndexedAnimationDesc;
  SimultaneousCompoundIndexedAnimationDesc* = EXTENSIBLE RECORD (IndexedAnimationDesc)
    f_animationInterfaceArray*: JObjArray;
  END;
VAR
  SimultaneousCompoundIndexedAnimation__sinit: BOOLEAN;
PROCEDURE SimultaneousCompoundIndexedAnimation__clinit*();
BEGIN
    IF SimultaneousCompoundIndexedAnimation__sinit THEN RETURN END;
    SimultaneousCompoundIndexedAnimation__sinit := TRUE;
    IndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SimultaneousCompoundIndexedAnimation__clinit;
PROCEDURE SimultaneousCompoundIndexedAnimation__initFields*(this: SimultaneousCompoundIndexedAnimation);
BEGIN
END SimultaneousCompoundIndexedAnimation__initFields;
PROCEDURE SimultaneousCompoundIndexedAnimation__init_2__pAOO*(this: SimultaneousCompoundIndexedAnimation; l_animationInterfaceArray: JObjArray; l_animationBehavior: Object);
BEGIN
        IndexedAnimation__init_1__hO(this, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        SimultaneousCompoundIndexedAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_animationInterfaceArray := l_animationInterfaceArray;
END SimultaneousCompoundIndexedAnimation__init_2__pAOO;
PROCEDURE SimultaneousCompoundIndexedAnimation__new_2__pAOO*(l_animationInterfaceArray: JObjArray; l_animationBehavior: Object): Object;
  VAR this: SimultaneousCompoundIndexedAnimation;
BEGIN
    SimultaneousCompoundIndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SimultaneousCompoundIndexedAnimation__init_2__pAOO(this, l_animationInterfaceArray, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SimultaneousCompoundIndexedAnimation__new_2__pAOO;
PROCEDURE (VAR this: SimultaneousCompoundIndexedAnimationDesc) m_setFrame_1__pI_rV*(l_frameIndex: INTEGER), EXTENSIBLE;
  VAR
    l_indexedAnimation: Object;
    l_index: INTEGER;
BEGIN
        
        l_index := jr_alen(this.f_animationInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_indexedAnimation := jcast_IndexedAnimation(this.f_animationInterfaceArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            jm_setFrame_1__hI__cIndexedAnimation(l_indexedAnimation, l_frameIndex);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: SimultaneousCompoundIndexedAnimationDesc) m_getFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_indexedAnimation: Object;
BEGIN
        l_indexedAnimation := jcast_IndexedAnimation(this.f_animationInterfaceArray.a[0]);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_getFrame_0__h__cIndexedAnimation(l_indexedAnimation);
    RETURN 0;
END m_getFrame_0__p_rI;
PROCEDURE (VAR this: SimultaneousCompoundIndexedAnimationDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_indexedAnimation: Object;
BEGIN
        l_indexedAnimation := jcast_IndexedAnimation(this.f_animationInterfaceArray.a[0]);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_getSize_0__h__cIndexedAnimation(l_indexedAnimation);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: SimultaneousCompoundIndexedAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
  VAR
    l_indexedAnimation: Object;
    l_index: INTEGER;
BEGIN
        
        l_index := jr_alen(this.f_animationInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_indexedAnimation := jcast_IndexedAnimation(this.f_animationInterfaceArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            jm_previousFrame_0__h__cIndexedAnimation(l_indexedAnimation);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: SimultaneousCompoundIndexedAnimationDesc) m_setSequence_1__pAI_rV*(l_sequence: JIntArray), EXTENSIBLE;
BEGIN
END m_setSequence_1__pAI_rV;
PROCEDURE (VAR this: SimultaneousCompoundIndexedAnimationDesc) m_getSequence_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN PrimitiveIntUtil__s_getArrayInstance_0__h();
    RETURN NIL;
END m_getSequence_0__p_rAI;
PROCEDURE (VAR this: SimultaneousCompoundIndexedAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := jr_alen(this.f_animationInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_nextFrame_0__h__cAnimation(this.f_animationInterfaceArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: SimultaneousCompoundIndexedAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(this.f_animationInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_paintXY_3__hOII__cAnimation(this.f_animationInterfaceArray.a[l_index], l_graphics, l_x, l_y);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: SimultaneousCompoundIndexedAnimationDesc) m_paintThreedXYZ_4__pOIII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(this.f_animationInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_paintThreedXYZ_4__hOIII__cAnimation(this.f_animationInterfaceArray.a[l_index], l_graphics, l_x, l_y, l_z);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paintThreedXYZ_4__pOIII_rV;
PROCEDURE (VAR this: SimultaneousCompoundIndexedAnimationDesc) m_getAnimationInterfaceArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_animationInterfaceArray;
    RETURN NIL;
END m_getAnimationInterfaceArray_0__p_rAO;
PROCEDURE (VAR this: SimultaneousCompoundIndexedAnimationDesc) m_setAnimationInterfaceArray_1__pAO_rV*(l_animationInterfaceArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_animationInterfaceArray := l_animationInterfaceArray;
END m_setAnimationInterfaceArray_1__pAO_rV;

