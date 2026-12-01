(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.pipeline*)

(*jclass GraphicsPipeline extends BasicGraphicsPipeline*)
TYPE
  GraphicsPipeline* = POINTER TO GraphicsPipelineDesc;
  GraphicsPipelineDesc* = EXTENSIBLE RECORD (BasicGraphicsPipelineDesc)
  END;
VAR
  GraphicsPipeline__sinit: BOOLEAN;
PROCEDURE GraphicsPipeline__clinit*();
BEGIN
    IF GraphicsPipeline__sinit THEN RETURN END;
    GraphicsPipeline__sinit := TRUE;
    BasicGraphicsPipeline__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GraphicsPipeline__clinit;
PROCEDURE GraphicsPipeline__initFields*(this: GraphicsPipeline);
BEGIN
END GraphicsPipeline__initFields;
PROCEDURE GraphicsPipeline__init_1__pO*(this: GraphicsPipeline; l_points: Object);
BEGIN
        BasicGraphicsPipeline__init_1__hO(this, l_points);
        IF jr_exc # NIL THEN RETURN END;
        GraphicsPipeline__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END GraphicsPipeline__init_1__pO;
PROCEDURE GraphicsPipeline__new_1__pO*(l_points: Object): Object;
  VAR this: GraphicsPipeline;
BEGIN
    GraphicsPipeline__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GraphicsPipeline__init_1__pO(this, l_points);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GraphicsPipeline__new_1__pO;
PROCEDURE (VAR this: GraphicsPipelineDesc) m_rotateTheta_1__pD_rV*(l_aTheta: REAL), EXTENSIBLE;
  VAR
    l_newVector: Object;
    l_size: INTEGER;
    l_secondPoint: Object;
    l_secondX: REAL;
    l_secondY: REAL;
    l_point: Object;
    l_index: INTEGER;
BEGIN
        l_newVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_pointBasicArrayList);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_secondPoint := jcast_GPoint(jm_get_1__hI__cBasicArrayList(GraphicsPipeline__uget_pointBasicArrayList(this.jself), l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_secondX := (((jr_d(jm_getX_0__h__cGPoint(l_secondPoint)) * Math__s_cos_1__hD(l_aTheta))) - ((jr_d(jm_getY_0__h__cGPoint(l_secondPoint)) * Math__s_sin_1__hD(l_aTheta))));
            IF jr_exc # NIL THEN RETURN END;
            l_secondY := (((jr_d(jm_getX_0__h__cGPoint(l_secondPoint)) * Math__s_sin_1__hD(l_aTheta))) + ((jr_d(jm_getY_0__h__cGPoint(l_secondPoint)) * Math__s_cos_1__hD(l_aTheta))));
            IF jr_exc # NIL THEN RETURN END;
            l_point := jm_createXY_2__hII__cPointFactory(PointFactory__s_getInstance_0__h(), (jr_d2i(l_secondX)), (jr_d2i(l_secondY)));
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(l_newVector, l_point);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_pointBasicArrayList := l_newVector;
END m_rotateTheta_1__pD_rV;

