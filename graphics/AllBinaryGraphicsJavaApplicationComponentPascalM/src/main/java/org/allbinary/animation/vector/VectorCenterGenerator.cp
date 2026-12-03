(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.vector*)

(*jclass VectorCenterGenerator extends Object*)
TYPE
  VectorCenterGenerator* = POINTER TO VectorCenterGeneratorDesc;
  VectorCenterGeneratorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_minX*: INTEGER;
    f_minY*: INTEGER;
    f_maxX*: INTEGER;
    f_maxY*: INTEGER;
    f_dx*: INTEGER;
    f_dy*: INTEGER;
    f_width*: INTEGER;
    f_height*: INTEGER;
  END;
VAR
  VectorCenterGenerator__sinit: BOOLEAN;
PROCEDURE VectorCenterGenerator__clinit*();
BEGIN
    IF VectorCenterGenerator__sinit THEN RETURN END;
    VectorCenterGenerator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END VectorCenterGenerator__clinit;
PROCEDURE VectorCenterGenerator__initFields*(this: VectorCenterGenerator);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_minX := Integer__sget_MAX_VALUE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_minY := Integer__sget_MAX_VALUE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_maxX := Integer__sget_MIN_VALUE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_maxY := Integer__sget_MIN_VALUE();
    IF jr_exc # NIL THEN RETURN END;
    this.f_dx := 0;
    this.f_dy := 0;
END VectorCenterGenerator__initFields;
PROCEDURE VectorCenterGenerator__init_0__p*(this: VectorCenterGenerator);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VectorCenterGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END VectorCenterGenerator__init_0__p;
PROCEDURE VectorCenterGenerator__new_0__p*(): Object;
  VAR this: VectorCenterGenerator;
BEGIN
    VectorCenterGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VectorCenterGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VectorCenterGenerator__new_0__p;
PROCEDURE (VAR this: VectorCenterGeneratorDesc) m_calculate_1__pO_rV*(l_hashMap: Object), EXTENSIBLE;
  VAR
    l_graphicItemArray: JObjArray;
    l_size: INTEGER;
    l_item: Object;
    l_index: INTEGER;
    l_max: INTEGER;
    l_middle: INTEGER;
    l_commonLabels: Object;
    l_s: Object;
    l_currentMiddleX: INTEGER;
    l_currentMiddleY: INTEGER;
BEGIN
        l_graphicItemArray := jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(l_hashMap));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_graphicItemArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_item := jcast_GraphicItemInterface(jm_get_1__hO__cHashMap(l_hashMap, l_graphicItemArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getName_0__h__cGraphicItemInterface(l_item) = LinesGraphicItem__s_getStaticName_0__h()) THEN
                VectorCenterGenerator__u_getInstance_1__hU(this.jself, jm_getPoints_0__h__cPoints(jm_getPointsInterface_0__h__cGraphicItemInterface(l_item)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_str("minX: "), jr_strI(this.f_minX)), jr_str(" minY: ")), jr_strI(this.f_minY)), jr_str(" maxX: ")), jr_strI(this.f_maxX)), jr_str(" maxY: ")), jr_strI(this.f_maxY)), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        VectorCenterGenerator__u_setWidth_1__hI(this.jself, (this.f_maxX - this.f_minX));
        IF jr_exc # NIL THEN RETURN END;
        VectorCenterGenerator__u_setHeight_1__hI(this.jself, (this.f_maxY - this.f_minY));
        IF jr_exc # NIL THEN RETURN END;
        l_max := VectorCenterGenerator__u_getWidth_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (VectorCenterGenerator__u_getHeight_0__h(this.jself) > l_max) THEN
            l_max := VectorCenterGenerator__u_getHeight_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_middle := jr_idiv(l_max, 2);
        IF jr_exc # NIL THEN RETURN END;
        l_commonLabels := CommonLabels__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_s := jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_WIDTH_LABEL__cCommonLabels(l_commonLabels)), VectorCenterGenerator__u_getWidth_0__h(this.jself)), jgetf_HEIGHT_LABEL__cCommonLabels(l_commonLabels)), VectorCenterGenerator__u_getHeight_0__h(this.jself)), jr_str(" max: ")), l_max), jr_str(" middle: ")), l_middle));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_s, this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_currentMiddleX := (this.f_minX + jr_idiv(VectorCenterGenerator__u_getWidth_0__h(this.jself), 2));
        IF jr_exc # NIL THEN RETURN END;
        l_currentMiddleY := (this.f_minY + jr_idiv(VectorCenterGenerator__u_getHeight_0__h(this.jself), 2));
        IF jr_exc # NIL THEN RETURN END;
        this.f_dx := (l_middle - l_currentMiddleX);
        IF jr_exc # NIL THEN RETURN END;
        this.f_dy := (l_middle - l_currentMiddleY);
        IF jr_exc # NIL THEN RETURN END;
END m_calculate_1__pO_rV;
PROCEDURE (VAR this: VectorCenterGeneratorDesc) m_transform_1__pO_rV*(l_hashMap: Object), EXTENSIBLE;
  VAR
    l_graphicItemArray: JObjArray;
    l_size: INTEGER;
    l_item: Object;
    l_list: Object;
    l_newPoints: Object;
    l_index: INTEGER;
BEGIN
        VectorCenterGenerator__u_calculate_1__hO(this.jself, l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str(" dx: ")), this.f_dx), jr_str(" dy: ")), this.f_dy)), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_graphicItemArray := jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(l_hashMap));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_graphicItemArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_item := jcast_GraphicItemInterface(jm_get_1__hO__cHashMap(l_hashMap, l_graphicItemArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN END;
            l_list := VectorCenterGenerator__s_translate_3__hUII(jm_getPoints_0__h__cPoints(jm_getPointsInterface_0__h__cGraphicItemInterface(l_item)), VectorCenterGenerator__uget_dx(this.jself), VectorCenterGenerator__uget_dy(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_newPoints := Points__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_addPoints_1__hO__cPoints(l_newPoints, l_list);
            IF jr_exc # NIL THEN RETURN END;
            jm_setPointsInterface_1__hO__cGraphicItemInterface(l_item, l_newPoints);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_transform_1__pO_rV;
PROCEDURE (VAR this: VectorCenterGeneratorDesc) m_getInstance_1__pO_rV*(l_pointVector: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_point: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N72460: Object;
    jexc_N72460: Object;
    jtbrk_N72460: BOOLEAN;
    jtcont_N72460: BOOLEAN;
  PROCEDURE jtry_N72460();
  BEGIN
            l_size := jm_size_0__h__cBasicArrayList(l_pointVector);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_point := jcast_GPoint(jm_get_1__hI__cBasicArrayList(l_pointVector, l_index));
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_getX_0__h__cGPoint(l_point) < this.f_minX) THEN
                    this.f_minX := jm_getX_0__h__cGPoint(l_point);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_getX_0__h__cGPoint(l_point) > this.f_maxX) THEN
                    this.f_maxX := jm_getX_0__h__cGPoint(l_point);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_getY_0__h__cGPoint(l_point) < this.f_minY) THEN
                    this.f_minY := jm_getY_0__h__cGPoint(l_point);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_getY_0__h__cGPoint(l_point) > this.f_maxY) THEN
                    this.f_maxY := jm_getY_0__h__cGPoint(l_point);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72460;
BEGIN
        jtbrk_N72460 := FALSE; jtcont_N72460 := FALSE; jres_N72460 := NIL;
        jtry_N72460(); jres_N72460 := jr_takeExc();
        IF jres_N72460 # NIL THEN
            jexc_N72460 := jr_excObj(jres_N72460);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72460) THEN
                l_e := jexc_N72460;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72460);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_getInstance_1__pO_rV;
PROCEDURE VectorCenterGenerator__s_translate_3__pOII*(l_list: Object; l_x: INTEGER; l_y: INTEGER): Object;
  VAR
    l_graphicsPipe: Object;
BEGIN
    VectorCenterGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_graphicsPipe := BasicGraphicsPipeline__new_1__hO(l_list);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_createMatrix_0__h__cBasicGraphicsPipeline(l_graphicsPipe);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_translate_2__hII__cBasicGraphicsPipeline(l_graphicsPipe, l_x, l_y);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getMatrix_0__h__cBasicGraphicsPipeline(l_graphicsPipe);
    RETURN NIL;
END VectorCenterGenerator__s_translate_3__pOII;
PROCEDURE (VAR this: VectorCenterGeneratorDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_width;
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: VectorCenterGeneratorDesc) m_setWidth_1__pI_rV*(l_width: INTEGER), EXTENSIBLE;
BEGIN
        this.f_width := l_width;
END m_setWidth_1__pI_rV;
PROCEDURE (VAR this: VectorCenterGeneratorDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_height;
    RETURN 0;
END m_getHeight_0__p_rI;
PROCEDURE (VAR this: VectorCenterGeneratorDesc) m_setHeight_1__pI_rV*(l_height: INTEGER), EXTENSIBLE;
BEGIN
        this.f_height := l_height;
END m_setHeight_1__pI_rV;

