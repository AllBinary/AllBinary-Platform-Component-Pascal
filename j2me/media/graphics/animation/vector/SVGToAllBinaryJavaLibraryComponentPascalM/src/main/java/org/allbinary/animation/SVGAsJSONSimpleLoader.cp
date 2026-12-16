(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass SVGAsJSONSimpleLoader extends Object*)
TYPE
  SVGAsJSONSimpleLoader* = POINTER TO SVGAsJSONSimpleLoaderDesc;
  SVGAsJSONSimpleLoaderDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_graphicsStrings*: Object;
    f_shapeTypeFactory*: Object;
    f_KEY_SVG*: Object;
    f_KEY_X1*: Object;
    f_KEY_Y1*: Object;
    f_KEY_X2*: Object;
    f_KEY_Y2*: Object;
    f_KEY_CX*: Object;
    f_KEY_CY*: Object;
    f_KEY_R*: Object;
    f_KEY_X*: Object;
    f_KEY_Y*: Object;
    f_ERROR_PARSE_SVG_JSON*: Object;
    f_ERROR_MISSING_KEY_PREFIX*: Object;
    f_ERROR_INVALID_NUMBER_PREFIX*: Object;
    f_ERROR_EXPECTED_OBJECT_PREFIX*: Object;
    f_EMPTY_POINTS*: JObjArray;
    f_SHAPE_SEPARATOR*: JIntArray;
    f_CIRCLE_SEGMENTS*: INTEGER;
  END;
VAR
  SVGAsJSONSimpleLoader__sinit: BOOLEAN;
  SVGAsJSONSimpleLoader__sv_instance*: Object;
PROCEDURE SVGAsJSONSimpleLoader__sget_instance*(): Object; BEGIN SVGAsJSONSimpleLoader__clinit(); RETURN SVGAsJSONSimpleLoader__sv_instance END SVGAsJSONSimpleLoader__sget_instance;
PROCEDURE SVGAsJSONSimpleLoader__sset_instance*(v: Object): Object; BEGIN SVGAsJSONSimpleLoader__clinit(); SVGAsJSONSimpleLoader__sv_instance := v; RETURN v END SVGAsJSONSimpleLoader__sset_instance;
PROCEDURE SVGAsJSONSimpleLoader__clinit*();
BEGIN
    IF SVGAsJSONSimpleLoader__sinit THEN RETURN END;
    SVGAsJSONSimpleLoader__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SVGAsJSONSimpleLoader__sv_instance := SVGAsJSONSimpleLoader__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SVGAsJSONSimpleLoader__clinit;
PROCEDURE SVGAsJSONSimpleLoader__initFields*(this: SVGAsJSONSimpleLoader);
BEGIN
    this.f_graphicsStrings := GraphicsStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_shapeTypeFactory := ShapeTypeFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY_SVG := jr_str("svg");
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY_X1 := jr_str("x1");
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY_Y1 := jr_str("y1");
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY_X2 := jr_str("x2");
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY_Y2 := jr_str("y2");
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY_CX := jr_str("cx");
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY_CY := jr_str("cy");
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY_R := jr_str("r");
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY_X := jgetf_X__cPositionStrings(PositionStrings__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEY_Y := jgetf_Y__cPositionStrings(PositionStrings__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_ERROR_PARSE_SVG_JSON := jr_str("Unable to parse SVG JSON");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ERROR_MISSING_KEY_PREFIX := jr_str("Missing key: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ERROR_INVALID_NUMBER_PREFIX := jr_str("Invalid number for key: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ERROR_EXPECTED_OBJECT_PREFIX := jr_str("Expected object for: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_EMPTY_POINTS := PrimitiveIntUtil__s_getTwoDimensionalArrayInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_SHAPE_SEPARATOR := jr_putInt(jr_putInt(jr_newIntArray(2), 0, 1000), 1, 1000);
    IF jr_exc # NIL THEN RETURN END;
    this.f_CIRCLE_SEGMENTS := 16;
END SVGAsJSONSimpleLoader__initFields;
PROCEDURE SVGAsJSONSimpleLoader__init_0__p*(this: SVGAsJSONSimpleLoader);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SVGAsJSONSimpleLoader__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SVGAsJSONSimpleLoader__init_0__p;
PROCEDURE SVGAsJSONSimpleLoader__new_0__p*(): Object;
  VAR this: SVGAsJSONSimpleLoader;
BEGIN
    SVGAsJSONSimpleLoader__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SVGAsJSONSimpleLoader__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SVGAsJSONSimpleLoader__new_0__p;
PROCEDURE SVGAsJSONSimpleLoader__s_getInstance_0__p*(): Object;
BEGIN
    SVGAsJSONSimpleLoader__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SVGAsJSONSimpleLoader__sget_instance();
    RETURN NIL;
END SVGAsJSONSimpleLoader__s_getInstance_0__p;
PROCEDURE (VAR this: SVGAsJSONSimpleLoaderDesc) m_load_1__pT_rAI2*(l_svgAsJson: Object): JObjArray, EXTENSIBLE;
  VAR
    l_root: Object;
    l_svgValue: Object;
    l_svg: Object;
    l_pointVector: Object;
    l_objectArray: JObjArray;
    l_size: INTEGER;
    l_key: Object;
    l_value: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N72060: Object;
    jexc_N72060: Object;
    jtbrk_N72060: BOOLEAN;
    jtcont_N72060: BOOLEAN;
    jret: BOOLEAN;
    jretv: JObjArray;
  PROCEDURE ^ jif_N72204(): Object;
  PROCEDURE ^ jtry_N72060();
  PROCEDURE jif_N72204(): Object;
  BEGIN
    IF (l_svgValue = NIL) THEN RETURN l_root ELSE RETURN SVGAsJSONSimpleLoader__u_asObject_2__hOT(this.jself, l_svgValue, SVGAsJSONSimpleLoader__uget_KEY_SVG(this.jself)) END;
  END jif_N72204;
  PROCEDURE jtry_N72060();
  BEGIN
            l_root := JSONObject__new_1__hT(l_svgAsJson);
            IF jr_exc # NIL THEN RETURN END;
            l_svgValue := jm_opt_1__hT__cJSONObject(l_root, SVGAsJSONSimpleLoader__uget_KEY_SVG(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_svg := jif_N72204();
            IF jr_exc # NIL THEN RETURN END;
            l_pointVector := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_objectArray := jm_keysAsArray_0__h__cJSONObject(l_svg);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_objectArray);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_key := jcast_String(l_objectArray.a[l_index]);
                IF jr_exc # NIL THEN RETURN END;
                l_value := jm_opt_1__hT__cJSONObject(l_svg, l_key);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_equals_1__hT__cString(jgetf_KEY_LINE__cShapeTypeFactory(this.f_shapeTypeFactory), l_key) THEN
                    SVGAsJSONSimpleLoader__u_addShapes_3__hOOO(this.jself, l_pointVector, l_value, jgetf_LINE__cShapeTypeFactory(this.f_shapeTypeFactory));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF jm_equals_1__hT__cShapeTypeFactory(this.f_shapeTypeFactory, l_key) THEN
                    SVGAsJSONSimpleLoader__u_addShapes_3__hOOO(this.jself, l_pointVector, l_value, jgetf_CIRCLE__cShapeTypeFactory(this.f_shapeTypeFactory));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_equals_1__hT__cString(jgetf_KEY_RECT__cShapeTypeFactory(this.f_shapeTypeFactory), l_key) OR jm_equals_1__hT__cString(jgetf_KEY_RECTANGLE__cShapeTypeFactory(this.f_shapeTypeFactory), l_key)) THEN
                    SVGAsJSONSimpleLoader__u_addShapes_3__hOOO(this.jself, l_pointVector, l_value, jgetf_RECTANGLE__cShapeTypeFactory(this.f_shapeTypeFactory));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := SVGAsJSONSimpleLoader__u_toPoints_1__hO(this.jself, l_pointVector); jret := TRUE; RETURN;
  END jtry_N72060;
BEGIN
        IF (l_svgAsJson = NIL) THEN
            RETURN SVGAsJSONSimpleLoader__uget_EMPTY_POINTS(this.jself);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N72060 := FALSE; jtcont_N72060 := FALSE; jres_N72060 := NIL;
        jtry_N72060(); jres_N72060 := jr_takeExc();
        IF jres_N72060 # NIL THEN
            jexc_N72060 := jr_excObj(jres_N72060);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_JSONException(jexc_N72060) THEN
                l_e := jexc_N72060;
            jr_throw(IllegalArgumentException__new_2__hTU(SVGAsJSONSimpleLoader__uget_ERROR_PARSE_SVG_JSON(this.jself), l_e));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72060);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_load_1__pT_rAI2;
PROCEDURE (VAR this: SVGAsJSONSimpleLoaderDesc) m_addShapes_3__pOOO_rV*(l_pointVector: Object; l_value: Object; l_shapeType: Object), EXTENSIBLE;
  VAR
    l_array: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        IF jisa_JSONArray(l_value) THEN
            l_array := jcast_JSONArray(l_value);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_length_0__h__cJSONArray(l_array);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                SVGAsJSONSimpleLoader__u_addShape_3__hOOO(this.jself, l_pointVector, jm_opt_1__hI__cJSONArray(l_array, l_index), l_shapeType);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            SVGAsJSONSimpleLoader__u_addShape_3__hOOO(this.jself, l_pointVector, l_value, l_shapeType);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addShapes_3__pOOO_rV;
PROCEDURE (VAR this: SVGAsJSONSimpleLoaderDesc) m_addShape_3__pOOO_rV*(l_pointVector: Object; l_value: Object; l_shapeType: Object), EXTENSIBLE;
  VAR
    l_shape: Object;
BEGIN
        l_shape := SVGAsJSONSimpleLoader__u_asObject_2__hOT(this.jself, l_value, jm_getName_0__h__cShapeType(l_shapeType));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_shapeType = jgetf_LINE__cShapeTypeFactory(this.f_shapeTypeFactory)) THEN
            SVGAsJSONSimpleLoader__u_addLine_2__hOO(this.jself, l_pointVector, l_shape);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_shapeType = jgetf_CIRCLE__cShapeTypeFactory(this.f_shapeTypeFactory)) THEN
            SVGAsJSONSimpleLoader__u_addCircle_2__hOO(this.jself, l_pointVector, l_shape);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            SVGAsJSONSimpleLoader__u_addRectangle_2__hOO(this.jself, l_pointVector, l_shape);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addShape_3__pOOO_rV;
PROCEDURE (VAR this: SVGAsJSONSimpleLoaderDesc) m_addLine_2__pOO_rV*(l_pointVector: Object; l_line: Object), EXTENSIBLE;
BEGIN
        SVGAsJSONSimpleLoader__u_addPoint_3__hOII(this.jself, l_pointVector, SVGAsJSONSimpleLoader__u_readInt_2__hOT(this.jself, l_line, SVGAsJSONSimpleLoader__uget_KEY_X1(this.jself)), SVGAsJSONSimpleLoader__u_readInt_2__hOT(this.jself, l_line, SVGAsJSONSimpleLoader__uget_KEY_Y1(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        SVGAsJSONSimpleLoader__u_addPoint_3__hOII(this.jself, l_pointVector, SVGAsJSONSimpleLoader__u_readInt_2__hOT(this.jself, l_line, SVGAsJSONSimpleLoader__uget_KEY_X2(this.jself)), SVGAsJSONSimpleLoader__u_readInt_2__hOT(this.jself, l_line, SVGAsJSONSimpleLoader__uget_KEY_Y2(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        SVGAsJSONSimpleLoader__u_addSeparator_1__hO(this.jself, l_pointVector);
        IF jr_exc # NIL THEN RETURN END;
END m_addLine_2__pOO_rV;
PROCEDURE (VAR this: SVGAsJSONSimpleLoaderDesc) m_addCircle_2__pOO_rV*(l_pointVector: Object; l_circle: Object), EXTENSIBLE;
  VAR
    l_cx: INTEGER;
    l_cy: INTEGER;
    l_radius: INTEGER;
    l_angle: REAL;
    l_x: INTEGER;
    l_y: INTEGER;
    l_index: INTEGER;
BEGIN
        l_cx := SVGAsJSONSimpleLoader__u_readInt_2__hOT(this.jself, l_circle, SVGAsJSONSimpleLoader__uget_KEY_CX(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_cy := SVGAsJSONSimpleLoader__u_readInt_2__hOT(this.jself, l_circle, SVGAsJSONSimpleLoader__uget_KEY_CY(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_radius := SVGAsJSONSimpleLoader__u_readInt_2__hOT(this.jself, l_circle, SVGAsJSONSimpleLoader__uget_KEY_R(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index <= SVGAsJSONSimpleLoader__uget_CIRCLE_SEGMENTS(this.jself)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_angle := ((((Math__sget_PI() * 2.0E0) * jr_d(l_index))) / jr_d(SVGAsJSONSimpleLoader__uget_CIRCLE_SEGMENTS(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            l_x := jr_l2i(Math__s_round_1__hD((jr_d(l_cx) + ((Math__s_cos_1__hD(l_angle) * jr_d(l_radius))))));
            IF jr_exc # NIL THEN RETURN END;
            l_y := jr_l2i(Math__s_round_1__hD((jr_d(l_cy) + ((Math__s_sin_1__hD(l_angle) * jr_d(l_radius))))));
            IF jr_exc # NIL THEN RETURN END;
            SVGAsJSONSimpleLoader__u_addPoint_3__hOII(this.jself, l_pointVector, l_x, l_y);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        SVGAsJSONSimpleLoader__u_addSeparator_1__hO(this.jself, l_pointVector);
        IF jr_exc # NIL THEN RETURN END;
END m_addCircle_2__pOO_rV;
PROCEDURE (VAR this: SVGAsJSONSimpleLoaderDesc) m_addRectangle_2__pOO_rV*(l_pointVector: Object; l_rectangle: Object), EXTENSIBLE;
  VAR
    l_x: INTEGER;
    l_y: INTEGER;
    l_width: INTEGER;
    l_height: INTEGER;
BEGIN
        l_x := SVGAsJSONSimpleLoader__u_readInt_3__hOTI(this.jself, l_rectangle, SVGAsJSONSimpleLoader__uget_KEY_X(this.jself), 0);
        IF jr_exc # NIL THEN RETURN END;
        l_y := SVGAsJSONSimpleLoader__u_readInt_3__hOTI(this.jself, l_rectangle, SVGAsJSONSimpleLoader__uget_KEY_Y(this.jself), 0);
        IF jr_exc # NIL THEN RETURN END;
        l_width := SVGAsJSONSimpleLoader__u_readInt_2__hOT(this.jself, l_rectangle, jgetf_WIDTH__cGraphicsStrings(SVGAsJSONSimpleLoader__uget_graphicsStrings(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        l_height := SVGAsJSONSimpleLoader__u_readInt_2__hOT(this.jself, l_rectangle, jgetf_HEIGHT__cGraphicsStrings(SVGAsJSONSimpleLoader__uget_graphicsStrings(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        SVGAsJSONSimpleLoader__u_addPoint_3__hOII(this.jself, l_pointVector, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
        SVGAsJSONSimpleLoader__u_addPoint_3__hOII(this.jself, l_pointVector, (l_x + l_width), l_y);
        IF jr_exc # NIL THEN RETURN END;
        SVGAsJSONSimpleLoader__u_addPoint_3__hOII(this.jself, l_pointVector, (l_x + l_width), (l_y + l_height));
        IF jr_exc # NIL THEN RETURN END;
        SVGAsJSONSimpleLoader__u_addPoint_3__hOII(this.jself, l_pointVector, l_x, (l_y + l_height));
        IF jr_exc # NIL THEN RETURN END;
        SVGAsJSONSimpleLoader__u_addPoint_3__hOII(this.jself, l_pointVector, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
        SVGAsJSONSimpleLoader__u_addSeparator_1__hO(this.jself, l_pointVector);
        IF jr_exc # NIL THEN RETURN END;
END m_addRectangle_2__pOO_rV;
PROCEDURE (VAR this: SVGAsJSONSimpleLoaderDesc) m_addPoint_3__pOII_rV*(l_pointVector: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_add_1__hAI__cBasicArrayList(l_pointVector, jr_putInt(jr_putInt(jr_newIntArray(2), 0, l_x), 1, l_y));
        IF jr_exc # NIL THEN RETURN END;
END m_addPoint_3__pOII_rV;
PROCEDURE (VAR this: SVGAsJSONSimpleLoaderDesc) m_addSeparator_1__pO_rV*(l_pointVector: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hAI__cBasicArrayList(l_pointVector, jr_putInt(jr_putInt(jr_newIntArray(2), 0, SVGAsJSONSimpleLoader__uget_SHAPE_SEPARATOR(this.jself).a[0]), 1, SVGAsJSONSimpleLoader__uget_SHAPE_SEPARATOR(this.jself).a[1]));
        IF jr_exc # NIL THEN RETURN END;
END m_addSeparator_1__pO_rV;
PROCEDURE (VAR this: SVGAsJSONSimpleLoaderDesc) m_readInt_2__pOT_rI*(l_anyType: Object; l_key: Object): INTEGER, EXTENSIBLE;
  VAR
    l_value: Object;
BEGIN
        l_value := jm_get_1__hT__cJSONObject(l_anyType, l_key);
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_value = NIL) THEN
            jr_throw(IllegalArgumentException__new_1__hT(jr_concat(SVGAsJSONSimpleLoader__uget_ERROR_MISSING_KEY_PREFIX(this.jself), l_key)));
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN SVGAsJSONSimpleLoader__u_toInt_2__hOT(this.jself, l_value, l_key);
    RETURN 0;
END m_readInt_2__pOT_rI;
PROCEDURE (VAR this: SVGAsJSONSimpleLoaderDesc) m_readInt_3__pOTI_rI*(l_anyType: Object; l_key: Object; l_defaultValue: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_value: Object;
    l_e_j1: Object;
    jres_N76123: Object;
    jexc_N76123: Object;
    jtbrk_N76123: BOOLEAN;
    jtcont_N76123: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N76123();
  BEGIN
            IF jm_has_1__hT__cJSONObject(l_anyType, l_key) THEN
                l_value := jm_get_1__hT__cJSONObject(l_anyType, l_key);
                IF jr_exc # NIL THEN RETURN END;
                jretv := SVGAsJSONSimpleLoader__u_toInt_2__hOT(this.jself, l_value, l_key); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76123;
BEGIN
        jtbrk_N76123 := FALSE; jtcont_N76123 := FALSE; jres_N76123 := NIL;
        jtry_N76123(); jres_N76123 := jr_takeExc();
        IF jres_N76123 # NIL THEN
            jexc_N76123 := jr_excObj(jres_N76123);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N76123) THEN
                l_e_j1 := jexc_N76123;
            jm_printStackTrace_0__h(l_e_j1);
            IF jr_exc # NIL THEN RETURN 0 END;
            ELSE
                jr_throw(jres_N76123);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
        RETURN l_defaultValue;
    RETURN 0;
END m_readInt_3__pOTI_rI;
PROCEDURE (VAR this: SVGAsJSONSimpleLoaderDesc) m_toInt_2__pOT_rI*(l_value: Object; l_key: Object): INTEGER, EXTENSIBLE;
BEGIN
        IF jisa_Number(l_value) THEN
            RETURN jr_l2i(Math__s_round_1__hD(jm_doubleValue_0__h__cNumber((jcast_Number(l_value)))));
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        IF jisa_String(l_value) THEN
            RETURN jr_l2i(Math__s_round_1__hD(Double__s_parseDouble_1__hT(jcast_String(l_value))));
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        jr_throw(IllegalArgumentException__new_1__hT(jr_concat(SVGAsJSONSimpleLoader__uget_ERROR_INVALID_NUMBER_PREFIX(this.jself), l_key)));
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_toInt_2__pOT_rI;
PROCEDURE (VAR this: SVGAsJSONSimpleLoaderDesc) m_asObject_2__pOT_rO*(l_value: Object; l_name: Object): Object, EXTENSIBLE;
BEGIN
        IF jisa_JSONObject(l_value) THEN
            RETURN jcast_JSONObject(l_value);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(IllegalArgumentException__new_1__hT(jr_concat(SVGAsJSONSimpleLoader__uget_ERROR_EXPECTED_OBJECT_PREFIX(this.jself), l_name)));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_asObject_2__pOT_rO;
PROCEDURE (VAR this: SVGAsJSONSimpleLoaderDesc) m_toPoints_1__pO_rAI2*(l_pointVector: Object): JObjArray, EXTENSIBLE;
  VAR
    l_points: JObjArray;
    l_point: JIntArray;
    l_index: INTEGER;
BEGIN
        IF (jm_size_0__h__cBasicArrayList(l_pointVector) = 0) THEN
            RETURN SVGAsJSONSimpleLoader__uget_EMPTY_POINTS(this.jself);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_points := jr_newIntArray2(jm_size_0__h__cBasicArrayList(l_pointVector), 2);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jm_size_0__h__cBasicArrayList(l_pointVector)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_point := jr_toIntArray(jm_get_1__hI__cBasicArrayList(l_pointVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_points.a[l_index] := l_point;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_points;
    RETURN NIL;
END m_toPoints_1__pO_rAI2;
PROCEDURE SVGAsJSONSimpleLoader__s_main_1__pAT*(l_args: JObjArray);
  VAR
    l_svgAsJson: Object;
    l_points: JObjArray;
    l_stringBuilder: Object;
    l_size: INTEGER;
    l_size2: INTEGER;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
    SVGAsJSONSimpleLoader__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_svgAsJson := jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_strx('{\"svg\": {\n'), jr_strx('    \"rect\": {\n')), jr_strx('        \"width\": 20,\n')), jr_strx('        \"fill\": \"#008c00\",\n')), jr_strx('        \"height\": 20\n')), jr_strx("    },\n")), jr_strx('    \"xmlns\": \"http://www.w3.org/2000/svg\",\n')), jr_strx('    \"width\": 20,\n')), jr_strx('    \"height\": 20\n')), jr_strx("}}\n"));
        IF jr_exc # NIL THEN RETURN END;
        l_points := jm_load_1__hT__cSVGAsJSONSimpleLoader(SVGAsJSONSimpleLoader__s_getInstance_0__h(), l_svgAsJson);
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuilder := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_points);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_size2 := jr_alen(jr_toIntArray(l_points.a[l_index]));
            IF jr_exc # NIL THEN RETURN END;
            l_index2 := 0;
        WHILE (l_index2 < l_size2) DO
            IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuilder, l_points.a[l_index](JIntArray).a[l_index2]);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuilder, jgetf_COMMA__cCommonSeps(CommonSeps__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
            l_index2 := l_index2 + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_println_1__hT__cPrintStream(System__sget_out(), jm_toString_0__h__cStringMaker(l_stringBuilder));
        IF jr_exc # NIL THEN RETURN END;
END SVGAsJSONSimpleLoader__s_main_1__pAT;

