(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.pipeline*)

(*jclass BasicGraphicsPipeline extends Object*)
TYPE
  BasicGraphicsPipeline* = POINTER TO BasicGraphicsPipelineDesc;
  BasicGraphicsPipelineDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_pointBasicArrayList*: Object;
    f_noDecimalTrigTable*: Object;
  END;
VAR
  BasicGraphicsPipeline__sinit: BOOLEAN;
PROCEDURE BasicGraphicsPipeline__clinit*();
BEGIN
    IF BasicGraphicsPipeline__sinit THEN RETURN END;
    BasicGraphicsPipeline__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicGraphicsPipeline__clinit;
PROCEDURE BasicGraphicsPipeline__initFields*(this: BasicGraphicsPipeline);
BEGIN
    this.f_noDecimalTrigTable := NoDecimalTrigTable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicGraphicsPipeline__initFields;
PROCEDURE BasicGraphicsPipeline__init_1__pO*(this: BasicGraphicsPipeline; l_points: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicGraphicsPipeline__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_pointBasicArrayList := l_points;
END BasicGraphicsPipeline__init_1__pO;
PROCEDURE BasicGraphicsPipeline__new_1__pO*(l_points: Object): Object;
  VAR this: BasicGraphicsPipeline;
BEGIN
    BasicGraphicsPipeline__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicGraphicsPipeline__init_1__pO(this, l_points);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicGraphicsPipeline__new_1__pO;
PROCEDURE (VAR this: BasicGraphicsPipelineDesc) m_setInitMatrix_1__pO_rV*(l_points: Object), EXTENSIBLE;
BEGIN
        this.f_pointBasicArrayList := l_points;
END m_setInitMatrix_1__pO_rV;
PROCEDURE (VAR this: BasicGraphicsPipelineDesc) m_createMatrix_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_createMatrix_0__p_rV;
PROCEDURE (VAR this: BasicGraphicsPipelineDesc) m_translate_2__pII_rV*(l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_newBasicArrayList: Object;
    l_size: INTEGER;
    l_pointFactory: Object;
    l_secondPoint: Object;
    l_index: INTEGER;
BEGIN
        l_newBasicArrayList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_pointBasicArrayList);
        IF jr_exc # NIL THEN RETURN END;
        l_pointFactory := PointFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_secondPoint := jcast_GPoint(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_pointBasicArrayList), l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getX_0__h__cGPoint(l_secondPoint) # 1000) THEN
                jm_add_1__hO__cBasicArrayList(l_newBasicArrayList, jm_createXY_2__hII__cPointFactory(l_pointFactory, (jm_getX_0__h__cGPoint(l_secondPoint) + l_x), (jm_getY_0__h__cGPoint(l_secondPoint) + l_y)));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_add_1__hO__cBasicArrayList(l_newBasicArrayList, l_secondPoint);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_pointBasicArrayList := l_newBasicArrayList;
END m_translate_2__pII_rV;
PROCEDURE (VAR this: BasicGraphicsPipelineDesc) m_rotateToAngle_1__pO_rV*(l_angle: Object), EXTENSIBLE;
BEGIN
        BasicGraphicsPipeline__u_rotate_1__hI(this.jself, jm_getValue_0__h__cAngle(l_angle));
        IF jr_exc # NIL THEN RETURN END;
END m_rotateToAngle_1__pO_rV;
PROCEDURE (VAR this: BasicGraphicsPipelineDesc) m_rotate_1__pI_rV*(l_angle_j1: INTEGER), EXTENSIBLE;
  VAR
    l_newBasicArrayList: Object;
    l_secondPoint: Object;
    l_y_j1: LONGINT;
    l_secondX: LONGINT;
    l_secondY: LONGINT;
    l_point: Object;
    l_pointFactory: Object;
    l_size: INTEGER;
    l_sin: LONGINT;
    l_cos: LONGINT;
    l_index: INTEGER;
BEGIN
        l_newBasicArrayList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        
        
        l_pointFactory := PointFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_pointBasicArrayList);
        IF jr_exc # NIL THEN RETURN END;
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_secondPoint := jcast_GPoint(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_pointBasicArrayList), l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getX_0__h__cGPoint(l_secondPoint) # 1000) THEN
                l_sin := jm_sin_1__hI__cNoDecimalTrigTable(this.f_noDecimalTrigTable, l_angle_j1);
                IF jr_exc # NIL THEN RETURN END;
                l_cos := jm_cos_1__hI__cNoDecimalTrigTable(this.f_noDecimalTrigTable, l_angle_j1);
                IF jr_exc # NIL THEN RETURN END;
                l_y_j1 := (jm_getY_0__h__cGPoint(l_secondPoint) * l_sin);
                IF jr_exc # NIL THEN RETURN END;
                l_secondX := (((jm_getX_0__h__cGPoint(l_secondPoint) * l_cos)) - l_y_j1);
                IF jr_exc # NIL THEN RETURN END;
                l_secondY := (((jm_getX_0__h__cGPoint(l_secondPoint) * l_sin)) + ((jm_getY_0__h__cGPoint(l_secondPoint) * l_cos)));
                IF jr_exc # NIL THEN RETURN END;
                l_point := jm_createXY_2__hII__cPointFactory(l_pointFactory, jr_idiv(jr_l2i(l_secondX), 10000), jr_idiv(jr_l2i(l_secondY), 10000));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(l_newBasicArrayList, l_point);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_add_1__hO__cBasicArrayList(l_newBasicArrayList, l_secondPoint);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_pointBasicArrayList := l_newBasicArrayList;
END m_rotate_1__pI_rV;
PROCEDURE (VAR this: BasicGraphicsPipelineDesc) m_mirror_1__pI_rV*(l_width: INTEGER), EXTENSIBLE;
  VAR
    l_pointFactory: Object;
    l_halfWidth: INTEGER;
    l_newBasicArrayList: Object;
    l_secondPoint: Object;
    l_newX: INTEGER;
    l_point: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_pointFactory := PointFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_halfWidth := (jr_ishr(l_width, 1));
        IF jr_exc # NIL THEN RETURN END;
        l_newBasicArrayList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        l_size := jm_size_0__h__cBasicArrayList(this.f_pointBasicArrayList);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_secondPoint := jcast_GPoint(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_pointBasicArrayList), l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getX_0__h__cGPoint(l_secondPoint) # 1000) THEN
                l_newX := 0;
                IF (jm_getX_0__h__cGPoint(l_secondPoint) > l_halfWidth) THEN
                    l_newX := (l_halfWidth - ((jm_getX_0__h__cGPoint(l_secondPoint) - l_halfWidth)));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    l_newX := (l_halfWidth + ((l_halfWidth - jm_getX_0__h__cGPoint(l_secondPoint))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_point := jm_createXY_2__hII__cPointFactory(l_pointFactory, l_newX, jm_getY_0__h__cGPoint(l_secondPoint));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(l_newBasicArrayList, l_point);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_add_1__hO__cBasicArrayList(l_newBasicArrayList, l_secondPoint);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_pointBasicArrayList := l_newBasicArrayList;
END m_mirror_1__pI_rV;
PROCEDURE (VAR this: BasicGraphicsPipelineDesc) m_getMatrix_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_pointBasicArrayList;
    RETURN NIL;
END m_getMatrix_0__p_rO;

