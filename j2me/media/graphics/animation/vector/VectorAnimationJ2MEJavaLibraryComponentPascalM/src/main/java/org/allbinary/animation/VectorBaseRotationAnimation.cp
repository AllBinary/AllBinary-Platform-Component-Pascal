(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass VectorBaseRotationAnimation extends RotationAnimation implements VectorAnimationInterface*)
TYPE
  VectorBaseRotationAnimation* = POINTER TO VectorBaseRotationAnimationDesc;
  VectorBaseRotationAnimationDesc* = EXTENSIBLE RECORD (RotationAnimationDesc)
    f_currentPoints*: JObjArray;
  END;
VAR
  VectorBaseRotationAnimation__sinit: BOOLEAN;
PROCEDURE VectorBaseRotationAnimation__clinit*();
BEGIN
    IF VectorBaseRotationAnimation__sinit THEN RETURN END;
    VectorBaseRotationAnimation__sinit := TRUE;
    RotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END VectorBaseRotationAnimation__clinit;
PROCEDURE VectorBaseRotationAnimation__initFields*(this: VectorBaseRotationAnimation);
BEGIN
    this.f_currentPoints := jgetf_NULL_INT_ARRAY_ARRAY_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END VectorBaseRotationAnimation__initFields;
PROCEDURE VectorBaseRotationAnimation__init_4__pOAI3OO*(this: VectorBaseRotationAnimation; l_angleInfo: Object; l_currentPoints: JObjArray; l_basicColor: Object; l_animationBehavior: Object);
BEGIN
        RotationAnimation__init_3__hOOO(this, l_angleInfo, CircularIndexUtil__s_createInstance_1__hI(jr_idiv(360, jm_getAngleIncrement_0__h__cAngleIncrementInfo(jm_getAngleIncrementInfo_0__h__cAngleInfo(l_angleInfo)))), l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        VectorBaseRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        VectorBaseRotationAnimation__u_setPoints_1__hAI3(this, l_currentPoints);
        IF jr_exc # NIL THEN RETURN END;
        VectorBaseRotationAnimation__u_setBasicColorP_1__hO(this, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END VectorBaseRotationAnimation__init_4__pOAI3OO;
PROCEDURE VectorBaseRotationAnimation__new_4__pOAI3OO*(l_angleInfo: Object; l_currentPoints: JObjArray; l_basicColor: Object; l_animationBehavior: Object): Object;
  VAR this: VectorBaseRotationAnimation;
BEGIN
    VectorBaseRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VectorBaseRotationAnimation__init_4__pOAI3OO(this, l_angleInfo, l_currentPoints, l_basicColor, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VectorBaseRotationAnimation__new_4__pOAI3OO;
PROCEDURE (VAR this: VectorBaseRotationAnimationDesc) m_getAnimationSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN VectorBaseRotationAnimation__u_getSize_0__h(this.jself);
    RETURN 0;
END m_getAnimationSize_0__p_rI;
PROCEDURE (VAR this: VectorBaseRotationAnimationDesc) m_getFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
    RETURN 0;
END m_getFrame_0__p_rI;
PROCEDURE (VAR this: VectorBaseRotationAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        jm_setIndex_1__hI__cCircularIndexUtil(this.f_circularIndexUtil, l_index);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: VectorBaseRotationAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_next_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: VectorBaseRotationAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_previous_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: VectorBaseRotationAnimationDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_alen(this.f_currentPoints);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: VectorBaseRotationAnimationDesc) m_setSequence_1__pAI_rV*(l_sequence: JIntArray), EXTENSIBLE;
BEGIN
END m_setSequence_1__pAI_rV;
PROCEDURE (VAR this: VectorBaseRotationAnimationDesc) m_getSequence_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN PrimitiveIntUtil__s_getArrayInstance_0__h();
    RETURN NIL;
END m_getSequence_0__p_rAI;
PROCEDURE (VAR this: VectorBaseRotationAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_nextPointX: INTEGER;
    l_nextPointY: INTEGER;
    l_nextPoint: JIntArray;
    l_point: JIntArray;
    l_currentPointsFrame: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
    l_e: Object;
    jres_N69734: Object;
    jexc_N69734: Object;
    jtbrk_N69734: BOOLEAN;
    jtcont_N69734: BOOLEAN;
  PROCEDURE jtry_N69734();
  BEGIN
            l_nextPointX := 0;
            l_nextPointY := 0;
            
            
            l_currentPointsFrame := jr_toObjArray(this.f_currentPoints.a[jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil)]);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_currentPointsFrame);
            IF jr_exc # NIL THEN RETURN END;
            l_index := (l_size - 2);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (jr_predecI(l_index) >= 0) DO
                IF jr_exc # NIL THEN RETURN END;
                l_nextPoint := jr_toIntArray(l_currentPointsFrame.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                l_point := jr_toIntArray(l_currentPointsFrame.a[(l_index + 1)]);
                IF jr_exc # NIL THEN RETURN END;
                l_nextPointX := l_nextPoint.a[0];
                l_nextPointY := l_nextPoint.a[1];
                IF (l_nextPointX # 1000) THEN
                    jm_drawLine_4__hIIII__cGraphics(l_graphics, (l_point.a[0] + l_x), (l_point.a[1] + l_y), (l_nextPointX + l_x), (l_nextPointY + l_y));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    l_index := l_index - 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69734;
BEGIN
        jm_setBasicColorP_2__hOU__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, this.f_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N69734 := FALSE; jtcont_N69734 := FALSE; jres_N69734 := NIL;
        jtry_N69734(); jres_N69734 := jr_takeExc();
        IF jres_N69734 # NIL THEN
            jexc_N69734 := jr_excObj(jres_N69734);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N69734) THEN
                l_e := jexc_N69734;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("paintVectors"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N69734);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: VectorBaseRotationAnimationDesc) m_getPoints_1__pI_rAI2*(l_frame: INTEGER): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jr_toObjArray(this.f_currentPoints.a[l_frame]);
    RETURN NIL;
END m_getPoints_1__pI_rAI2;
PROCEDURE (VAR this: VectorBaseRotationAnimationDesc) m_setPoints_1__pAI3_rV*(l_currentPoints: JObjArray), EXTENSIBLE;
BEGIN
        this.f_currentPoints := l_currentPoints;
        this.f_circularIndexUtil := CircularIndexUtil__s_createInstance_1__hI(jr_alen(this.f_currentPoints));
        IF jr_exc # NIL THEN RETURN END;
END m_setPoints_1__pAI3_rV;
PROCEDURE (VAR this: VectorBaseRotationAnimationDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN VectorBaseRotationAnimation__super_getBasicColorP_0__h(this.jself);
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: VectorBaseRotationAnimationDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        VectorBaseRotationAnimation__super_setBasicColorP_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END m_setBasicColorP_1__pO_rV;

