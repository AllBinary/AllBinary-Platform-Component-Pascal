(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass VectorRotationGenerator extends Object*)
TYPE
  VectorRotationGenerator* = POINTER TO VectorRotationGeneratorDesc;
  VectorRotationGeneratorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_vectorAnimationUtil*: Object;
    f_angleFactory*: Object;
  END;
VAR
  VectorRotationGenerator__sinit: BOOLEAN;
  VectorRotationGenerator__sv_instance*: Object;
PROCEDURE VectorRotationGenerator__sget_instance*(): Object; BEGIN VectorRotationGenerator__clinit(); RETURN VectorRotationGenerator__sv_instance END VectorRotationGenerator__sget_instance;
PROCEDURE VectorRotationGenerator__sset_instance*(v: Object): Object; BEGIN VectorRotationGenerator__clinit(); VectorRotationGenerator__sv_instance := v; RETURN v END VectorRotationGenerator__sset_instance;
PROCEDURE VectorRotationGenerator__clinit*();
BEGIN
    IF VectorRotationGenerator__sinit THEN RETURN END;
    VectorRotationGenerator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    VectorRotationGenerator__sv_instance := VectorRotationGenerator__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END VectorRotationGenerator__clinit;
PROCEDURE VectorRotationGenerator__initFields*(this: VectorRotationGenerator);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_vectorAnimationUtil := VectorAnimationUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_angleFactory := AngleFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END VectorRotationGenerator__initFields;
PROCEDURE VectorRotationGenerator__s_getInstance_0__p*(): Object;
BEGIN
    VectorRotationGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN VectorRotationGenerator__sget_instance();
    RETURN NIL;
END VectorRotationGenerator__s_getInstance_0__p;
PROCEDURE VectorRotationGenerator__init_0__p*(this: VectorRotationGenerator);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VectorRotationGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END VectorRotationGenerator__init_0__p;
PROCEDURE VectorRotationGenerator__new_0__p*(): Object;
  VAR this: VectorRotationGenerator;
BEGIN
    VectorRotationGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VectorRotationGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VectorRotationGenerator__new_0__p;
PROCEDURE (VAR this: VectorRotationGeneratorDesc) m_getInstance_1__pO_rAI3*(l_vectorRotationInfo: Object): JObjArray, EXTENSIBLE;
BEGIN
        RETURN VectorRotationGenerator__u_getInstanceFrames_4__hIIAI2I(this.jself, jm_getWidth_0__h__cVectorInfo(l_vectorRotationInfo), jm_getHeight_0__h__cVectorInfo(l_vectorRotationInfo), jm_getPoints_0__h__cVectorInfo(l_vectorRotationInfo), jm_getTotalFrames_0__h__cVectorInfo(l_vectorRotationInfo));
    RETURN NIL;
END m_getInstance_1__pO_rAI3;
PROCEDURE (VAR this: VectorRotationGeneratorDesc) m_getInstanceFrames_4__pIIAI2I_rAI3*(l_width: INTEGER; l_height: INTEGER; l_points: JObjArray; l_frames: INTEGER): JObjArray, EXTENSIBLE;
  VAR
    l_totalAngle: INTEGER;
    l_angleIncrement: INTEGER;
    l_pointsBasicArrayList: Object;
    l_pointBasicArrayList: Object;
    l_pointFactory: Object;
    l_size: INTEGER;
    l_index: INTEGER;
    l_newPoints: JObjArray;
    l_commonStrings: Object;
    l_e: Object;
    jres_N69142: Object;
    jexc_N69142: Object;
    jtbrk_N69142: BOOLEAN;
    jtcont_N69142: BOOLEAN;
    jret: BOOLEAN;
    jretv: JObjArray;
  PROCEDURE jtry_N69142();
  BEGIN
            l_totalAngle := jgetf_TOTAL_ANGLE__cAngleFactory(this.f_angleFactory);
            IF jr_exc # NIL THEN RETURN END;
            l_angleIncrement := jr_idiv(l_totalAngle, l_frames);
            IF jr_exc # NIL THEN RETURN END;
            l_pointsBasicArrayList := BasicArrayListS__new_1__hI(jr_idiv(l_totalAngle, l_angleIncrement));
            IF jr_exc # NIL THEN RETURN END;
            l_pointBasicArrayList := BasicArrayListS__new_1__hI(jr_alen(l_points));
            IF jr_exc # NIL THEN RETURN END;
            l_pointFactory := PointFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_points);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(l_pointBasicArrayList, jm_createXY_2__hUU__cPointFactory(l_pointFactory, l_points.a[l_index](JIntArray).a[0], l_points.a[l_index](JIntArray).a[1]));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_totalAngle) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(l_pointsBasicArrayList, VectorRotationGenerator__u_getListAtAngle_4__hIIOO(this.jself, l_width, l_height, l_pointBasicArrayList, jm_getAt_1__hI__cAngleFactory(this.f_angleFactory, l_index)));
                IF jr_exc # NIL THEN RETURN END;
                l_index := (l_index + l_angleIncrement);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_newPoints := jm_toAnimationArrayFromListOfPointListWithPointsPerFrame_2__hOI__cVectorAnimationUtil(this.f_vectorAnimationUtil, l_pointsBasicArrayList, jm_size_0__h__cBasicArrayList(l_pointBasicArrayList));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_newPoints; jret := TRUE; RETURN;
  END jtry_N69142;
BEGIN
        jtbrk_N69142 := FALSE; jtcont_N69142 := FALSE; jres_N69142 := NIL;
        jtry_N69142(); jres_N69142 := jr_takeExc();
        IF jres_N69142 # NIL THEN
            jexc_N69142 := jr_excObj(jres_N69142);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69142) THEN
                l_e := jexc_N69142;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jgetf_NULL_INT_ARRAY_ARRAY_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
            ELSE
                jr_throw(jres_N69142);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstanceFrames_4__pIIAI2I_rAI3;
PROCEDURE (VAR this: VectorRotationGeneratorDesc) m_getListAtAngle_4__pIIOO_rO*(l_width: INTEGER; l_height: INTEGER; l_pointBasicArrayList: Object; l_angle: Object): Object, EXTENSIBLE;
  VAR
    l_graphicsPipe: Object;
BEGIN
        l_graphicsPipe := BasicGraphicsPipeline__new_1__hO(l_pointBasicArrayList);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_createMatrix_0__h__cBasicGraphicsPipeline(l_graphicsPipe);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_translate_2__hII__cBasicGraphicsPipeline(l_graphicsPipe, (-(jr_ishr(l_width, 1))), (-(jr_ishr(l_height, 1))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_rotateToAngle_1__hO__cBasicGraphicsPipeline(l_graphicsPipe, l_angle);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_translate_2__hII__cBasicGraphicsPipeline(l_graphicsPipe, (jr_ishr(l_width, 1)), (jr_ishr(l_height, 1)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getMatrix_0__h__cBasicGraphicsPipeline(l_graphicsPipe);
    RETURN NIL;
END m_getListAtAngle_4__pIIOO_rO;

