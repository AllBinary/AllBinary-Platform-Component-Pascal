(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.workarea.tools*)

(*jclass PointsDomUtil extends Object*)
TYPE
  PointsDomUtil* = POINTER TO PointsDomUtilDesc;
  PointsDomUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_LINES*: Object;
    f_POINTONE*: Object;
    f_POINTTWO*: Object;
    f_ROTATEDPOINTONE*: Object;
    f_ROTATEDPOINTTWO*: Object;
    f_LINE*: Object;
  END;
VAR
  PointsDomUtil__sinit: BOOLEAN;
  PointsDomUtil__sv_instance*: Object;
PROCEDURE PointsDomUtil__sget_instance*(): Object; BEGIN PointsDomUtil__clinit(); RETURN PointsDomUtil__sv_instance END PointsDomUtil__sget_instance;
PROCEDURE PointsDomUtil__sset_instance*(v: Object): Object; BEGIN PointsDomUtil__clinit(); PointsDomUtil__sv_instance := v; RETURN v END PointsDomUtil__sset_instance;
PROCEDURE PointsDomUtil__clinit*();
BEGIN
    IF PointsDomUtil__sinit THEN RETURN END;
    PointsDomUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PointsDomUtil__sv_instance := PointsDomUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PointsDomUtil__clinit;
PROCEDURE PointsDomUtil__initFields*(this: PointsDomUtil);
BEGIN
    this.f_LINES := jr_str("lines");
    IF jr_exc # NIL THEN RETURN END;
    this.f_POINTONE := jr_str("pointOne");
    IF jr_exc # NIL THEN RETURN END;
    this.f_POINTTWO := jr_str("pointTwo");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ROTATEDPOINTONE := jr_str("rotatedPointOne");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ROTATEDPOINTTWO := jr_str("rotatedPointTwo");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LINE := jr_str("line");
    IF jr_exc # NIL THEN RETURN END;
END PointsDomUtil__initFields;
PROCEDURE PointsDomUtil__init_0__p*(this: PointsDomUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PointsDomUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PointsDomUtil__init_0__p;
PROCEDURE PointsDomUtil__new_0__p*(): Object;
  VAR this: PointsDomUtil;
BEGIN
    PointsDomUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PointsDomUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PointsDomUtil__new_0__p;
PROCEDURE PointsDomUtil__s_getInstance_0__p*(): Object;
BEGIN
    PointsDomUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PointsDomUtil__sget_instance();
    RETURN NIL;
END PointsDomUtil__s_getInstance_0__p;
PROCEDURE (VAR this: PointsDomUtilDesc) m_toDom_2__pOO_rO*(l_canvasDom: Object; l_pointVector: Object): Object, EXTENSIBLE;
  VAR
    l_tempPointVector: Object;
    l_document: Object;
    l_linesNode: Object;
    l_size2: INTEGER;
    l_size: INTEGER;
    l_firstPoint: Object;
    l_rotatedFirstPoint: Object;
    l_index: INTEGER;
    l_lineNode: Object;
    l_rotatedSecondPoint: Object;
    l_secondPoint: Object;
    l_pointOneNode: Object;
    l_pointTwoNode: Object;
    l_rotatedPointOneNode: Object;
    l_rotatedPointTwoNode: Object;
BEGIN
        l_tempPointVector := jm_doTransforms_3__hOOO__cPointsUtil(PointsUtil__s_getInstance_0__h(), l_pointVector, Double__new_1__hD(jm_getAngle_0__h__cCanvasDom(l_canvasDom)), jm_createXY_2__hUU__cPointFactory(PointFactory__s_getInstance_0__h(), jm_getWidth_0__h__cIntegerDimension(jm_getDimension_0__h__cCanvasDom(l_canvasDom)), jm_getHeight_0__h__cIntegerDimension(jm_getDimension_0__h__cCanvasDom(l_canvasDom))));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_document := WorkAreaJPanel__s_getDocument_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_linesNode := jcast_Node(jm_createElement_1__hT__cDocument(l_document, this.f_LINES));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size2 := jm_size_0__h__cBasicArrayList(l_tempPointVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_pointVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_firstPoint := NIL;
        l_rotatedFirstPoint := NIL;
        l_index := 0;
        IF ((l_index < l_size) & (l_index < l_size2)) THEN
            l_rotatedFirstPoint := jcast_GPoint(jm_get_1__hI__cBasicArrayList(l_tempPointVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_firstPoint := jcast_GPoint(jm_get_1__hI__cBasicArrayList(l_pointVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE ((l_index < l_size) & (l_index < l_size2)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_lineNode := jcast_Node(jm_createElement_1__hT__cDocument(l_document, this.f_LINE));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_rotatedSecondPoint := jcast_GPoint(jm_get_1__hI__cBasicArrayList(l_tempPointVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_secondPoint := jcast_GPoint(jm_get_1__hI__cBasicArrayList(l_pointVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_pointOneNode := PointsDomUtil__u_getPointNode_2__hOT(this.jself, l_firstPoint, this.f_POINTONE);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_pointTwoNode := PointsDomUtil__u_getPointNode_2__hOT(this.jself, l_secondPoint, this.f_POINTTWO);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_rotatedPointOneNode := PointsDomUtil__u_getPointNode_2__hOT(this.jself, l_rotatedFirstPoint, this.f_ROTATEDPOINTONE);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_rotatedPointTwoNode := PointsDomUtil__u_getPointNode_2__hOT(this.jself, l_rotatedSecondPoint, this.f_ROTATEDPOINTTWO);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_lineNode, l_pointOneNode);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_lineNode, l_pointTwoNode);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_lineNode, l_rotatedPointOneNode);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_lineNode, l_rotatedPointTwoNode);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_firstPoint := l_secondPoint;
            l_rotatedFirstPoint := l_rotatedSecondPoint;
            jm_appendChild_1__hO__cNode(l_linesNode, l_lineNode);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_linesNode;
    RETURN NIL;
END m_toDom_2__pOO_rO;
PROCEDURE (VAR this: PointsDomUtilDesc) m_getPointNode_2__pOT_rO*(l_point: Object; l_pointName: Object): Object, EXTENSIBLE;
  VAR
    l_document: Object;
    l_pointNode: Object;
    l_xNode: Object;
    l_xTextNode: Object;
    l_yNode: Object;
    l_yTextNode: Object;
BEGIN
        l_document := WorkAreaJPanel__s_getDocument_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_pointNode := jcast_Node(jm_createElement_1__hT__cDocument(l_document, l_pointName));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_xNode := jcast_Node(jm_createElement_1__hT__cDocument(l_document, jgetf_X__cPositionStrings(PositionStrings__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_xTextNode := jcast_Node(jm_createTextNode_1__hT__cDocument(l_document, Integer__s_toString_1__hI(jm_getX_0__h__cGPoint(l_point))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_xNode, l_xTextNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_yNode := jcast_Node(jm_createElement_1__hT__cDocument(l_document, jgetf_Y__cPositionStrings(PositionStrings__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_yTextNode := jcast_Node(jm_createTextNode_1__hT__cDocument(l_document, Integer__s_toString_1__hI(jm_getY_0__h__cGPoint(l_point))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_yNode, l_yTextNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_pointNode, l_xNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_pointNode, l_yNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_pointNode;
    RETURN NIL;
END m_getPointNode_2__pOT_rO;

