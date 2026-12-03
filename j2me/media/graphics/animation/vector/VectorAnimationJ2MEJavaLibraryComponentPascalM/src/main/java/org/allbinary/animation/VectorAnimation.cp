(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass VectorAnimation extends IndexedAnimation implements VectorAnimationInterface*)
TYPE
  VectorAnimation* = POINTER TO VectorAnimationDesc;
  VectorAnimationDesc* = EXTENSIBLE RECORD (IndexedAnimationDesc)
    f_currentPoints*: JObjArray;
    f_circularIndexUtil*: Object;
  END;
VAR
  VectorAnimation__sinit: BOOLEAN;
PROCEDURE VectorAnimation__clinit*();
BEGIN
    IF VectorAnimation__sinit THEN RETURN END;
    VectorAnimation__sinit := TRUE;
    IndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END VectorAnimation__clinit;
PROCEDURE VectorAnimation__initFields*(this: VectorAnimation);
BEGIN
    this.f_currentPoints := jgetf_NULL_INT_ARRAY_ARRAY_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_circularIndexUtil := CircularIndexUtil__s_createInstance_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
END VectorAnimation__initFields;
PROCEDURE VectorAnimation__s_createVectorAnimation_3__pAI2OO*(l_currentPoints2: JObjArray; l_basicColor: Object; l_animationBehavior: Object): Object;
  VAR
    l_currentPoints: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
    VectorAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_currentPoints := jr_newIntArray3(1, jr_alen(l_currentPoints2), 2);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_currentPoints2);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_currentPoints.a[0](JObjArray).a[l_index](JIntArray).a[0] := l_currentPoints2.a[l_index](JIntArray).a[0];
            IF jr_exc # NIL THEN RETURN NIL END;
            l_currentPoints.a[0](JObjArray).a[l_index](JIntArray).a[1] := l_currentPoints2.a[l_index](JIntArray).a[1];
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN VectorAnimation__new_3__hAI3OO(l_currentPoints, l_basicColor, l_animationBehavior);
    RETURN NIL;
END VectorAnimation__s_createVectorAnimation_3__pAI2OO;
PROCEDURE VectorAnimation__init_3__pAI3OO*(this: VectorAnimation; l_currentPoints: JObjArray; l_basicColor: Object; l_animationBehavior: Object);
BEGIN
        IndexedAnimation__init_1__hO(this, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        VectorAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        VectorAnimation__u_setPoints_1__hAI3(this, l_currentPoints);
        IF jr_exc # NIL THEN RETURN END;
        VectorAnimation__u_setBasicColorP_1__hO(this, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END VectorAnimation__init_3__pAI3OO;
PROCEDURE VectorAnimation__new_3__pAI3OO*(l_currentPoints: JObjArray; l_basicColor: Object; l_animationBehavior: Object): Object;
  VAR this: VectorAnimation;
BEGIN
    VectorAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VectorAnimation__init_3__pAI3OO(this, l_currentPoints, l_basicColor, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VectorAnimation__new_3__pAI3OO;
PROCEDURE (VAR this: VectorAnimationDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
  VAR
    l_changed: BOOLEAN;
BEGIN
        l_changed := FALSE;
        IF ((VectorAnimation__u_getBasicColorP_0__h(this.jself) = NIL) OR (jm_intValue_0__h__cBasicColor(VectorAnimation__u_getBasicColorP_0__h(this.jself)) # jm_intValue_0__h__cBasicColor(l_basicColor))) THEN
            l_changed := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        VectorAnimation__super_setBasicColorP_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        IF l_changed THEN
            VectorAnimation__u_updateModifiers_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: VectorAnimationDesc) m_changeBasicColor_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
  VAR
    l_changed: BOOLEAN;
BEGIN
        l_changed := FALSE;
        IF ((VectorAnimation__u_getChangeBasicColor_0__h(this.jself) = NIL) OR (jm_intValue_0__h__cBasicColor(VectorAnimation__u_getChangeBasicColor_0__h(this.jself)) # jm_intValue_0__h__cBasicColor(l_basicColor))) THEN
            l_changed := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        VectorAnimation__super_changeBasicColor_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        IF l_changed THEN
            VectorAnimation__u_updateModifiers_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_changeBasicColor_1__pO_rV;
PROCEDURE (VAR this: VectorAnimationDesc) m_setAlpha_1__pI_rV*(l_alpha: INTEGER), EXTENSIBLE;
  VAR
    l_changed: BOOLEAN;
BEGIN
        l_changed := FALSE;
        IF (this.f_alphaP # l_alpha) THEN
            l_changed := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        VectorAnimation__super_setAlpha_1__hI(this.jself, l_alpha);
        IF jr_exc # NIL THEN RETURN END;
        IF l_changed THEN
            VectorAnimation__u_updateModifiers_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setAlpha_1__pI_rV;
PROCEDURE (VAR this: VectorAnimationDesc) m_setScale_2__pFF_rV*(l_scaleX: SHORTREAL; l_scaleY: SHORTREAL), EXTENSIBLE;
BEGIN
END m_setScale_2__pFF_rV;
PROCEDURE (VAR this: VectorAnimationDesc) m_setMaxScale_2__pFF_rV*(l_maxScaleX: SHORTREAL; l_maxScaleY: SHORTREAL), EXTENSIBLE;
BEGIN
END m_setMaxScale_2__pFF_rV;
PROCEDURE (VAR this: VectorAnimationDesc) m_updateModifiers_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_updateModifiers_0__p_rV;
PROCEDURE (VAR this: VectorAnimationDesc) m_getAnimationSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN VectorAnimation__u_getSize_0__h(this.jself);
    RETURN 0;
END m_getAnimationSize_0__p_rI;
PROCEDURE (VAR this: VectorAnimationDesc) m_getSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_alen(this.f_currentPoints);
    RETURN 0;
END m_getSize_0__p_rI;
PROCEDURE (VAR this: VectorAnimationDesc) m_setSequence_1__pAI_rV*(l_sequence: JIntArray), EXTENSIBLE;
BEGIN
END m_setSequence_1__pAI_rV;
PROCEDURE (VAR this: VectorAnimationDesc) m_getSequence_0__p_rAI*(): JIntArray, EXTENSIBLE;
BEGIN
        RETURN PrimitiveIntUtil__s_getArrayInstance_0__h();
    RETURN NIL;
END m_getSequence_0__p_rAI;
PROCEDURE (VAR this: VectorAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_next_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: VectorAnimationDesc) m_previousFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_previous_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
        IF jr_exc # NIL THEN RETURN END;
END m_previousFrame_0__p_rV;
PROCEDURE (VAR this: VectorAnimationDesc) m_paintVectors_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_nextPointX: INTEGER;
    l_nextPointY: INTEGER;
    l_nextPoint: JIntArray;
    l_point: JIntArray;
    l_currentPointsFrame: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
    l_e: Object;
    jres_N71195: Object;
    jexc_N71195: Object;
    jtbrk_N71195: BOOLEAN;
    jtcont_N71195: BOOLEAN;
  PROCEDURE jtry_N71195();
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
  END jtry_N71195;
BEGIN
        jtbrk_N71195 := FALSE; jtcont_N71195 := FALSE; jres_N71195 := NIL;
        jtry_N71195(); jres_N71195 := jr_takeExc();
        IF jres_N71195 # NIL THEN
            jexc_N71195 := jr_excObj(jres_N71195);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71195) THEN
                l_e := jexc_N71195;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("paintVectors"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71195);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_paintVectors_3__pOII_rV;
PROCEDURE (VAR this: VectorAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_setBasicColorP_2__hOU__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, this.f_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        VectorAnimation__u_paintVectors_3__hOII(this.jself, l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: VectorAnimationDesc) m_getFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getIndex_0__h__cCircularIndexUtil(this.f_circularIndexUtil);
    RETURN 0;
END m_getFrame_0__p_rI;
PROCEDURE (VAR this: VectorAnimationDesc) m_setFrame_1__pI_rV*(l_index: INTEGER), EXTENSIBLE;
BEGIN
        jm_setIndex_1__hI__cCircularIndexUtil(this.f_circularIndexUtil, l_index);
        IF jr_exc # NIL THEN RETURN END;
END m_setFrame_1__pI_rV;
PROCEDURE (VAR this: VectorAnimationDesc) m_getPoints_1__pI_rAI2*(l_frame: INTEGER): JObjArray, EXTENSIBLE;
BEGIN
        RETURN jr_toObjArray(this.f_currentPoints.a[l_frame]);
    RETURN NIL;
END m_getPoints_1__pI_rAI2;
PROCEDURE (VAR this: VectorAnimationDesc) m_setPoints_1__pAI3_rV*(l_currentPoints: JObjArray), EXTENSIBLE;
BEGIN
        this.f_currentPoints := l_currentPoints;
        this.f_circularIndexUtil := CircularIndexUtil__s_createInstance_1__hI(jr_alen(l_currentPoints));
        IF jr_exc # NIL THEN RETURN END;
END m_setPoints_1__pAI3_rV;
PROCEDURE (VAR this: VectorAnimationDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN VectorAnimation__super_getBasicColorP_0__h(this.jself);
    RETURN NIL;
END m_getBasicColorP_0__p_rO;

