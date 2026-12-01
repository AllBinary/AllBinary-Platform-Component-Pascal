(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass PolygonRasterizer extends Object*)
TYPE
  PolygonRasterizer* = POINTER TO PolygonRasterizerDesc;
  PolygonRasterizerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PolygonRasterizer__sinit: BOOLEAN;
  PolygonRasterizer__sv_instance*: Object;
PROCEDURE PolygonRasterizer__sget_instance*(): Object; BEGIN PolygonRasterizer__clinit(); RETURN PolygonRasterizer__sv_instance END PolygonRasterizer__sget_instance;
PROCEDURE PolygonRasterizer__sset_instance*(v: Object): Object; BEGIN PolygonRasterizer__clinit(); PolygonRasterizer__sv_instance := v; RETURN v END PolygonRasterizer__sset_instance;
PROCEDURE PolygonRasterizer__clinit*();
BEGIN
    IF PolygonRasterizer__sinit THEN RETURN END;
    PolygonRasterizer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PolygonRasterizer__sv_instance := PolygonRasterizer__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PolygonRasterizer__clinit;
PROCEDURE PolygonRasterizer__initFields*(this: PolygonRasterizer);
BEGIN
END PolygonRasterizer__initFields;
PROCEDURE PolygonRasterizer__init_0__p*(this: PolygonRasterizer);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PolygonRasterizer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PolygonRasterizer__init_0__p;
PROCEDURE PolygonRasterizer__new_0__p*(): Object;
  VAR this: PolygonRasterizer;
BEGIN
    PolygonRasterizer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PolygonRasterizer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PolygonRasterizer__new_0__p;
PROCEDURE PolygonRasterizer__s_getInstance_0__p*(): Object;
BEGIN
    PolygonRasterizer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PolygonRasterizer__sget_instance();
    RETURN NIL;
END PolygonRasterizer__s_getInstance_0__p;
PROCEDURE (VAR this: PolygonRasterizerDesc) m_getPixelBuffer_6__pTAIAIAIII_rAI*(l_svgPath: Object; l_pathX: JIntArray; l_pathY: JIntArray; l_pixelBuffer: JIntArray; l_width: INTEGER; l_height: INTEGER): JIntArray, EXTENSIBLE;
  VAR
    l_pointCount: INTEGER;
    l_i: INTEGER;
BEGIN
        l_pointCount := PathParser__s_parsePath_4__hTAIAII(l_svgPath, l_pathX, l_pathY, jr_alen(l_pathX));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < jr_alen(l_pixelBuffer)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_pixelBuffer.a[l_i] := (-1);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_fillPolygon_7__hAIAIIAIIII__cPolygonRasterizer(PolygonRasterizer__s_getInstance_0__h(), l_pathX, l_pathY, l_pointCount, l_pixelBuffer, l_width, l_height, (-65281));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_pixelBuffer;
    RETURN NIL;
END m_getPixelBuffer_6__pTAIAIAIII_rAI;
PROCEDURE (VAR this: PolygonRasterizerDesc) m_fillPolygon_7__pAIAIIAIIII_rV*(l_polyX: JIntArray; l_polyY: JIntArray; l_numPoints: INTEGER; l_buffer: JIntArray; l_width: INTEGER; l_height: INTEGER; l_colorRGB: INTEGER), EXTENSIBLE;
  VAR
    l_fixedPoint: Object;
    l_x: JIntArray;
    l_y: JIntArray;
    l_minY: INTEGER;
    l_maxY: INTEGER;
    l_i: INTEGER;
    l_scanlineX: JIntArray;
    l_intersectCount: INTEGER;
    l_next: INTEGER;
    l_x1: INTEGER;
    l_y1: INTEGER;
    l_x2: INTEGER;
    l_y2: INTEGER;
    l_interX: INTEGER;
    l_temp: INTEGER;
    l_j: INTEGER;
    l_startX: INTEGER;
    l_endX: INTEGER;
    l_rowOffset: INTEGER;
    l_pixelX: INTEGER;
    l_scanY: INTEGER;
BEGIN
        IF (l_numPoints < 3) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_fixedPoint := FixedPoint__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_x := jr_newIntArray(l_numPoints);
        IF jr_exc # NIL THEN RETURN END;
        l_y := jr_newIntArray(l_numPoints);
        IF jr_exc # NIL THEN RETURN END;
        l_minY := l_height;
        l_maxY := 0;
        l_i := 0;
        WHILE (l_i < l_numPoints) DO
            IF jr_exc # NIL THEN RETURN END;
            l_x.a[l_i] := jm_toInt_1__hI__cFixedPoint(l_fixedPoint, l_polyX.a[l_i]);
            IF jr_exc # NIL THEN RETURN END;
            l_y.a[l_i] := jm_toInt_1__hI__cFixedPoint(l_fixedPoint, l_polyY.a[l_i]);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_y.a[l_i] < l_minY) THEN
                l_minY := l_y.a[l_i];
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_y.a[l_i] > l_maxY) THEN
                l_maxY := l_y.a[l_i];
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_minY < 0) THEN
            l_minY := 0;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (l_maxY >= l_height) THEN
            l_maxY := (l_height - 1);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_scanlineX := jr_newIntArray(l_numPoints);
        IF jr_exc # NIL THEN RETURN END;
        l_scanY := l_minY;
        WHILE (l_scanY <= l_maxY) DO
            IF jr_exc # NIL THEN RETURN END;
            l_intersectCount := 0;
            l_i := 0;
        WHILE (l_i < l_numPoints) DO
            IF jr_exc # NIL THEN RETURN END;
                l_next := jr_irem(((l_i + 1)), l_numPoints);
                IF jr_exc # NIL THEN RETURN END;
                l_x1 := l_x.a[l_i];
                l_y1 := l_y.a[l_i];
                l_x2 := l_x.a[l_next];
                l_y2 := l_y.a[l_next];
                IF ((((l_y1 < l_scanY) & (l_y2 >= l_scanY))) OR (((l_y2 < l_scanY) & (l_y1 >= l_scanY)))) THEN
                    IF (l_y2 # l_y1) THEN
                        l_interX := (l_x1 + jr_idiv((((l_scanY - l_y1)) * ((l_x2 - l_x1))), ((l_y2 - l_y1))));
                        IF jr_exc # NIL THEN RETURN END;
                        l_scanlineX.a[jr_postincI(l_intersectCount)] := l_interX;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            l_i := l_i + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_i := 0;
        WHILE (l_i < (l_intersectCount - 1)) DO
            IF jr_exc # NIL THEN RETURN END;
                l_j := (l_i + 1);
                IF jr_exc # NIL THEN RETURN END;
        WHILE (l_j < l_intersectCount) DO
            IF jr_exc # NIL THEN RETURN END;
                    IF (l_scanlineX.a[l_i] > l_scanlineX.a[l_j]) THEN
                        l_temp := l_scanlineX.a[l_i];
                        l_scanlineX.a[l_i] := l_scanlineX.a[l_j];
                        l_scanlineX.a[l_j] := l_temp;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
            l_j := l_j + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            l_i := l_i + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_i := 0;
        LOOP
                IF ~((l_i < l_intersectCount)) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN END;
                IF ((l_i + 1) >= l_intersectCount) THEN
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_startX := l_scanlineX.a[l_i];
                l_endX := l_scanlineX.a[(l_i + 1)];
                IF jr_exc # NIL THEN RETURN END;
                IF (l_startX < 0) THEN
                    l_startX := 0;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (l_endX >= l_width) THEN
                    l_endX := (l_width - 1);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_rowOffset := (l_scanY * l_width);
                IF jr_exc # NIL THEN RETURN END;
                l_pixelX := l_startX;
        WHILE (l_pixelX <= l_endX) DO
            IF jr_exc # NIL THEN RETURN END;
                    l_buffer.a[(l_rowOffset + l_pixelX)] := l_colorRGB;
                    IF jr_exc # NIL THEN RETURN END;
            l_pixelX := l_pixelX + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            l_i := (l_i + 2);
            IF jr_exc # NIL THEN RETURN END;
            END;
            l_scanY := l_scanY + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_fillPolygon_7__pAIAIIAIIII_rV;
PROCEDURE (VAR this: PolygonRasterizerDesc) m_main_1__pAT_rV*(l_args: JObjArray), EXTENSIBLE;
  VAR
    l_width: INTEGER;
    l_height: INTEGER;
    l_pathX: JIntArray;
    l_pathY: JIntArray;
    l_pixelBuffer: JIntArray;
    l_svgPath: Object;
BEGIN
        l_width := 100;
        l_height := 100;
        l_pathX := jr_newIntArray(200);
        IF jr_exc # NIL THEN RETURN END;
        l_pathY := jr_newIntArray(200);
        IF jr_exc # NIL THEN RETURN END;
        l_pixelBuffer := jr_newIntArray((l_width * l_height));
        IF jr_exc # NIL THEN RETURN END;
        l_svgPath := jr_str("M 32.139812,81.554575 14.450128,74.294372 V 50.000034 25.705697 l 17.73231,-7.268329 C 41.935209,14.439788 49.953112,11.168898 50,11.168723 c 0.04689,-1.74e-4 8.064791,3.270238 17.817562,7.267583 l 17.73231,7.267899 V 50 74.295795 l -17.73231,7.2679 c -9.752771,3.997344 -17.789855,7.264116 -17.860188,7.259492 -0.07033,-0.0046 -8.088235,-3.275499 -17.817562,-7.268612 z");
        IF jr_exc # NIL THEN RETURN END;
        jm_getPixelBuffer_6__hTAIAIAIII__cPolygonRasterizer(PolygonRasterizer__s_getInstance_0__h(), l_svgPath, l_pathX, l_pathY, l_pixelBuffer, l_width, l_height);
        IF jr_exc # NIL THEN RETURN END;
END m_main_1__pAT_rV;

