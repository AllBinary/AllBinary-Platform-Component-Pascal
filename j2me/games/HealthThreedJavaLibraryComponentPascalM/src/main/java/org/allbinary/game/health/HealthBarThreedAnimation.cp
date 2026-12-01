(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.health*)

(*jclass HealthBarThreedAnimation extends HealthBarAnimation*)
TYPE
  HealthBarThreedAnimation* = POINTER TO HealthBarThreedAnimationDesc;
  HealthBarThreedAnimationDesc* = EXTENSIBLE RECORD (HealthBarAnimationDesc)
    f_rectangle*: Object;
    f_basicColorFactory*: Object;
    f_object3dProcessor*: Object;
  END;
VAR
  HealthBarThreedAnimation__sinit: BOOLEAN;
PROCEDURE HealthBarThreedAnimation__clinit*();
BEGIN
    IF HealthBarThreedAnimation__sinit THEN RETURN END;
    HealthBarThreedAnimation__sinit := TRUE;
    HealthBarAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HealthBarThreedAnimation__clinit;
PROCEDURE HealthBarThreedAnimation__initFields*(this: HealthBarThreedAnimation);
BEGIN
    this.f_basicColorFactory := BasicColorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_object3dProcessor := jm_getInstanceObject3dProcessor_0__h__cObject3dProcessorUtil(Object3dProcessorUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END HealthBarThreedAnimation__initFields;
PROCEDURE HealthBarThreedAnimation__init_2__pOI*(this: HealthBarThreedAnimation; l_layerInterface: Object; l_location: INTEGER);
BEGIN
        HealthBarAnimation__init_2__hOI(this, l_layerInterface, l_location);
        IF jr_exc # NIL THEN RETURN END;
        HealthBarThreedAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_basicColor := jgetf_GREEN__cBasicColorFactory(this.f_basicColorFactory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_colorP := jm_intValue_0__h__cBasicColor(this.f_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        this.f_rectangle := Rectangle__new_5__hIIIIU(0, 0, 1, 1, this.f_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        jm_setDoubleSidedEnabled_1__hZ__cRectangle(this.f_rectangle, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setNormalsEnabled_1__hZ__cRectangle(this.f_rectangle, FALSE);
        IF jr_exc # NIL THEN RETURN END;
        jm_setTexturesEnabled_1__hZ__cRectangle(this.f_rectangle, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END HealthBarThreedAnimation__init_2__pOI;
PROCEDURE HealthBarThreedAnimation__new_2__pOI*(l_layerInterface: Object; l_location: INTEGER): Object;
  VAR this: HealthBarThreedAnimation;
BEGIN
    HealthBarThreedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HealthBarThreedAnimation__init_2__pOI(this, l_layerInterface, l_location);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HealthBarThreedAnimation__new_2__pOI;
PROCEDURE (VAR this: HealthBarThreedAnimationDesc) m_updateColor_0__p_rV*(), EXTENSIBLE;
  VAR
    l_colorBufferList: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_colorBufferList := jm_getColor4BufferList_0__h(jm_getVertices_0__h__cRectangle(this.f_rectangle));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cColorBufferList(l_colorBufferList);
        IF jr_exc # NIL THEN RETURN END;
        l_index := l_size;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_set_2__hIU__cColorBufferList(l_colorBufferList, l_index, this.f_basicColor);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateColor_0__p_rV;
PROCEDURE (VAR this: HealthBarThreedAnimationDesc) m_updateSize_0__p_rV*(), EXTENSIBLE;
  VAR
    l_number3dBufferList: Object;
    l_width: INTEGER;
    l_height: INTEGER;
    l_segsH: INTEGER;
    l_segsW: INTEGER;
    l_row: INTEGER;
    l_col: INTEGER;
    l_w: SHORTREAL;
    l_h: SHORTREAL;
    l_width5: SHORTREAL;
    l_height5: SHORTREAL;
    l_index: INTEGER;
BEGIN
        l_number3dBufferList := jm_getPointsOnFacesNumber3dBufferList_0__h(jm_getVertices_0__h__cRectangle(this.f_rectangle));
        IF jr_exc # NIL THEN RETURN END;
        l_width := this.f_x2;
        l_height := (this.f_thickness * 2);
        IF jr_exc # NIL THEN RETURN END;
        l_segsH := 1;
        l_segsW := 1;
        
        
        l_w := jr_d2f(jr_idiv(l_width, l_segsW));
        IF jr_exc # NIL THEN RETURN END;
        l_h := jr_d2f(jr_idiv(l_height, l_segsH));
        IF jr_exc # NIL THEN RETURN END;
        l_width5 := (jr_d2f(l_width) / 2.0E0);
        IF jr_exc # NIL THEN RETURN END;
        l_height5 := (jr_d2f(l_height) / 2.0E0);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        l_row := 0;
        WHILE (l_row <= l_segsH) DO
            IF jr_exc # NIL THEN RETURN END;
            l_col := 0;
        WHILE (l_col <= l_segsW) DO
            IF jr_exc # NIL THEN RETURN END;
                jm_set_4__hIFFF__cNumber3dBufferList(l_number3dBufferList, jr_postincI(l_index), ((jr_d2f(l_col) * l_w) - l_width5), ((jr_d2f(l_row) * l_h) - l_height5), 0.0E0);
                IF jr_exc # NIL THEN RETURN END;
            l_col := l_col + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_row := l_row + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateSize_0__p_rV;
PROCEDURE (VAR this: HealthBarThreedAnimationDesc) m_onHealthChange_1__pI_rV*(l_newX2: INTEGER), EXTENSIBLE;
BEGIN
        HealthBarThreedAnimation__super_onHealthChange_1__hI(this.jself, l_newX2);
        IF jr_exc # NIL THEN RETURN END;
        HealthBarThreedAnimation__u_updateColor_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        HealthBarThreedAnimation__u_updateSize_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onHealthChange_1__pI_rV;
PROCEDURE (VAR this: HealthBarThreedAnimationDesc) m_paintThreedXYZ_4__pOIII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
  VAR
    l_openGLESGraphics: Object;
    l_gl: Object;
    l_viewPosition: Object;
    l_positionNumber3d: Object;
BEGIN
        l_openGLESGraphics := jcast_OpenGLESGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_gl := jm_getGl10_0__h__cOpenGLESGraphics(l_openGLESGraphics);
        IF jr_exc # NIL THEN RETURN END;
        l_viewPosition := jm_getViewPosition_0__h__cAllBinaryLayer(this.f_allbinaryLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_positionNumber3d := jm_getPosition_0__h__cRectangle(this.f_rectangle);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_x__cNumber3d(l_positionNumber3d), (-(jr_d2f(jm_getX_0__h__cViewPositionBase(l_viewPosition)))));
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_z__cNumber3d(l_positionNumber3d), (-(jr_d2f(jm_getY_0__h__cViewPositionBase(l_viewPosition)))));
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_y__cNumber3d(l_positionNumber3d), jr_d2f((jm_getZ_0__h__cViewPositionBase(l_viewPosition) + jm_getHeight_0__h__cAllBinaryLayer(this.f_allbinaryLayer))));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawObject_2__hOO__cObject3dProcessor(this.f_object3dProcessor, l_gl, this.f_rectangle);
        IF jr_exc # NIL THEN RETURN END;
END m_paintThreedXYZ_4__pOIII_rV;

