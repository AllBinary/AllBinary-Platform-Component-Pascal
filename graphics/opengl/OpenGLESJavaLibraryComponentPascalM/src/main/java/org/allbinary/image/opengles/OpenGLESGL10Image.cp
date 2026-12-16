(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.opengles*)

(*jclass OpenGLESGL10Image extends OpenGLESImage*)
TYPE
  OpenGLESGL10Image* = POINTER TO OpenGLESGL10ImageDesc;
  OpenGLESGL10ImageDesc* = EXTENSIBLE RECORD (OpenGLESImageDesc)
    f_textureVertexFloatBuffer*: Object;
    f_realOpenGLESImageDraw*: Object;
    f_openGLESImageDraw*: Object;
  END;
VAR
  OpenGLESGL10Image__sinit: BOOLEAN;
PROCEDURE OpenGLESGL10Image__clinit*();
BEGIN
    IF OpenGLESGL10Image__sinit THEN RETURN END;
    OpenGLESGL10Image__sinit := TRUE;
    OpenGLESImage__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGL10Image__clinit;
PROCEDURE OpenGLESGL10Image__initFields*(this: OpenGLESGL10Image);
BEGIN
    this.f_textureVertexFloatBuffer := jm_asFloatBuffer_0__h__cByteBuffer(jm_order_1__hO__cByteBuffer(ByteBuffer__s_allocateDirect_1__hI(((4 * 4) * 2)), ByteOrder__s_nativeOrder_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_realOpenGLESImageDraw := OpenGLESGL10Image_1__anew(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_openGLESImageDraw := OpenGLESImageDraw__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGL10Image__initFields;
PROCEDURE OpenGLESGL10Image__init_3__pOOO*(this: OpenGLESGL10Image; l_image: Object; l_bitmapFactory: Object; l_textureFactory: Object);
BEGIN
        OpenGLESImage__init_3__hOOO(this, l_image, l_bitmapFactory, l_textureFactory);
        IF jr_exc # NIL THEN RETURN END;
        OpenGLESGL10Image__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        OpenGLESGL10Image__u_initVertices_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END OpenGLESGL10Image__init_3__pOOO;
PROCEDURE OpenGLESGL10Image__new_3__pOOO*(l_image: Object; l_bitmapFactory: Object; l_textureFactory: Object): Object;
  VAR this: OpenGLESGL10Image;
BEGIN
    OpenGLESGL10Image__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLESGL10Image__init_3__pOOO(this, l_image, l_bitmapFactory, l_textureFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLESGL10Image__new_3__pOOO;
PROCEDURE (VAR this: OpenGLESGL10ImageDesc) m_initVertices_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_put_1__hF__cFloatBuffer(this.f_textureVertexFloatBuffer, 0.0E0);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_1__hF__cFloatBuffer(this.f_textureVertexFloatBuffer, 1.0E0);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_1__hF__cFloatBuffer(this.f_textureVertexFloatBuffer, 1.0E0);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_1__hF__cFloatBuffer(this.f_textureVertexFloatBuffer, 1.0E0);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_1__hF__cFloatBuffer(this.f_textureVertexFloatBuffer, 0.0E0);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_1__hF__cFloatBuffer(this.f_textureVertexFloatBuffer, 0.0E0);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_1__hF__cFloatBuffer(this.f_textureVertexFloatBuffer, 1.0E0);
        IF jr_exc # NIL THEN RETURN END;
        jm_put_1__hF__cFloatBuffer(this.f_textureVertexFloatBuffer, 0.0E0);
        IF jr_exc # NIL THEN RETURN END;
        jm_rewind_0__h__cFloatBuffer(this.f_textureVertexFloatBuffer);
        IF jr_exc # NIL THEN RETURN END;
END m_initVertices_0__p_rV;
PROCEDURE (VAR this: OpenGLESGL10ImageDesc) m_set_1__pO_rV*(l_gl_j1: Object), EXTENSIBLE;
  VAR
    l_gl10: Object;
BEGIN
        l_gl10 := jcast_GL10(l_gl_j1);
        IF jr_exc # NIL THEN RETURN END;
        IF OpenGLESGL10Image__super_initTexture_1__hO(this.jself, l_gl10) THEN
            jm_load_6__hOIIOIZ__cPlatformTextureBaseFactory(this.f_textureFactory, l_gl10, GL10__sget_GL_TEXTURE_2D(), 0, this.jself, 0, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            jm_glDisable_1__hI__cGL10(l_gl10, GL10__sget_GL_TEXTURE_2D());
            IF jr_exc # NIL THEN RETURN END;
            this.f_openGLESImageDraw := this.f_realOpenGLESImageDraw;
            jm_logError_2__hOO__cOpenGLLogUtil(OpenGLLogUtil__s_getInstance_0__h(), l_gl10, this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_set_1__pO_rV;
PROCEDURE (VAR this: OpenGLESGL10ImageDesc) m_drawRegion_9__pOIFFFFIII_rV*(l_gl: Object; l_viewHeight: INTEGER; l_x_src: SHORTREAL; l_y_src: SHORTREAL; l_width: SHORTREAL; l_height: SHORTREAL; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
        jm_drawRegion_9__hOIFFFFIII__cOpenGLESImageDraw(this.f_openGLESImageDraw, l_gl, l_viewHeight, l_x_src, l_y_src, l_width, l_height, l_x, l_y, l_z);
        IF jr_exc # NIL THEN RETURN END;
END m_drawRegion_9__pOIFFFFIII_rV;
PROCEDURE (VAR this: OpenGLESGL10ImageDesc) m_draw_4__pOIII_rV*(l_gl: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
        jm_draw_4__hOIII__cOpenGLESImageDraw(this.f_openGLESImageDraw, l_gl, l_x, l_y, l_z);
        IF jr_exc # NIL THEN RETURN END;
END m_draw_4__pOIII_rV;

(*jclass OpenGLESGL10Image_1 extends OpenGLESImageDraw*)
(*jouter OpenGLESGL10Image_1 OpenGLESGL10Image inner*)
TYPE
  OpenGLESGL10Image_1* = POINTER TO OpenGLESGL10Image_1Desc;
  OpenGLESGL10Image_1Desc* = EXTENSIBLE RECORD (OpenGLESImageDrawDesc)
    f_jouter_OpenGLESGL10Image_1*: Object;
    f_glUtil*: Object;
    f_displayInfoSingleton*: Object;
    f_textureVertexFloatBuffer*: Object;
    f_regionTextureRectangleFloatArray*: JFloatArray;
    f_regionTextureVertexFloatBuffer*: Object;
    f_regionRectangleFloatArray*: JFloatArray;
    f_regionRectangleVertexFloatBuffer*: Object;
    f_openGLESImageProperties*: Object;
  END;
VAR
  OpenGLESGL10Image_1__sinit: BOOLEAN;
PROCEDURE OpenGLESGL10Image_1__clinit*(); BEGIN END OpenGLESGL10Image_1__clinit;
PROCEDURE OpenGLESGL10Image_1__initFields*(this: OpenGLESGL10Image_1);
BEGIN
    this.f_glUtil := GLUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_displayInfoSingleton := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_textureVertexFloatBuffer := jgetf_textureVertexFloatBuffer(this.f_jouter_OpenGLESGL10Image_1);
    IF jr_exc # NIL THEN RETURN END;
    this.f_regionTextureRectangleFloatArray := jr_newFloatArray(8);
    IF jr_exc # NIL THEN RETURN END;
    this.f_regionTextureVertexFloatBuffer := jm_asFloatBuffer_0__h__cByteBuffer(jm_order_1__hO__cByteBuffer(ByteBuffer__s_allocateDirect_1__hI(((4 * 4) * 2)), ByteOrder__s_nativeOrder_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_regionRectangleFloatArray := jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_putFloat(jr_newFloatArray(12), 0, 0.0E0), 1, 0.0E0), 2, 0.0E0), 3, 0.0E0), 4, 0.0E0), 5, 0.0E0), 6, 0.0E0), 7, 0.0E0), 8, 0.0E0), 9, 0.0E0), 10, 0.0E0), 11, 0.0E0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_regionRectangleVertexFloatBuffer := jm_asFloatBuffer_0__h__cByteBuffer(jm_order_1__hO__cByteBuffer(ByteBuffer__s_allocateDirect_1__hI(((4 * 4) * 3)), ByteOrder__s_nativeOrder_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_openGLESImageProperties := jgetf_openGLESImageProperties(this.f_jouter_OpenGLESGL10Image_1);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESGL10Image_1__initFields;
PROCEDURE OpenGLESGL10Image_1__anew*(l_jouter: Object): Object;
  VAR this: OpenGLESGL10Image_1;
BEGIN
    NEW(this); this.jself := this;
    this.f_jouter_OpenGLESGL10Image_1 := l_jouter;
    OpenGLESImageDraw__init_0__h(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    OpenGLESGL10Image_1__initFields(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLESGL10Image_1__anew;
PROCEDURE (VAR this: OpenGLESGL10Image_1Desc) m_drawRegion_9__pOIFFFFIII_rV*(l_gl: Object; l_viewHeight: INTEGER; l_x_src: SHORTREAL; l_y_src: SHORTREAL; l_width: SHORTREAL; l_height: SHORTREAL; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
  VAR
    l_imageWidth: INTEGER;
    l_imageHeight: INTEGER;
    l_u_center: SHORTREAL;
    l_v_center: SHORTREAL;
    l_imageProcessor: Object;
BEGIN
            l_imageWidth := jm_getWidth_0__h(this.f_jouter_OpenGLESGL10Image_1);
            IF jr_exc # NIL THEN RETURN END;
            l_imageHeight := jm_getHeight_0__h(this.f_jouter_OpenGLESGL10Image_1);
            IF jr_exc # NIL THEN RETURN END;
            this.f_regionRectangleFloatArray.a[7] := jr_d2f(l_viewHeight);
            IF jr_exc # NIL THEN RETURN END;
            this.f_regionRectangleFloatArray.a[1] := (this.f_regionRectangleFloatArray.a[7] - l_height);
            IF jr_exc # NIL THEN RETURN END;
            this.f_regionRectangleFloatArray.a[3] := l_width;
            this.f_regionRectangleFloatArray.a[4] := this.f_regionRectangleFloatArray.a[1];
            this.f_regionRectangleFloatArray.a[9] := this.f_regionRectangleFloatArray.a[3];
            this.f_regionRectangleFloatArray.a[10] := this.f_regionRectangleFloatArray.a[7];
            this.f_regionTextureRectangleFloatArray.a[0] := (l_x_src / l_imageWidth);
            IF jr_exc # NIL THEN RETURN END;
            this.f_regionTextureRectangleFloatArray.a[1] := (((l_y_src + l_height)) / l_imageHeight);
            IF jr_exc # NIL THEN RETURN END;
            this.f_regionTextureRectangleFloatArray.a[2] := (((l_x_src + l_width)) / l_imageWidth);
            IF jr_exc # NIL THEN RETURN END;
            this.f_regionTextureRectangleFloatArray.a[3] := this.f_regionTextureRectangleFloatArray.a[1];
            this.f_regionTextureRectangleFloatArray.a[4] := this.f_regionTextureRectangleFloatArray.a[0];
            this.f_regionTextureRectangleFloatArray.a[5] := (l_y_src / l_imageHeight);
            IF jr_exc # NIL THEN RETURN END;
            this.f_regionTextureRectangleFloatArray.a[6] := this.f_regionTextureRectangleFloatArray.a[2];
            this.f_regionTextureRectangleFloatArray.a[7] := this.f_regionTextureRectangleFloatArray.a[5];
            l_u_center := (((this.f_regionTextureRectangleFloatArray.a[0] + this.f_regionTextureRectangleFloatArray.a[2])) / 2.0E0);
            IF jr_exc # NIL THEN RETURN END;
            l_v_center := (((this.f_regionTextureRectangleFloatArray.a[5] + this.f_regionTextureRectangleFloatArray.a[1])) / 2.0E0);
            IF jr_exc # NIL THEN RETURN END;
            jm_rotateUVs_4__hUFFF(this.f_glUtil, this.f_regionTextureRectangleFloatArray, jr_d2f((-jgetf_angle__cOpenGLESImageProperties(this.f_openGLESImageProperties))), l_u_center, l_v_center);
            IF jr_exc # NIL THEN RETURN END;
            jm_glPushMatrix_0__h__cGL10(l_gl);
            IF jr_exc # NIL THEN RETURN END;
            l_imageProcessor := jgetf_imageProcessor(this.f_jouter_OpenGLESGL10Image_1);
            IF jr_exc # NIL THEN RETURN END;
            jm_translate_4__hOOFF__cOpenGLESImageTranslate(jgetf_openGLESImageTranslate(this.f_jouter_OpenGLESGL10Image_1), l_gl, this.f_jouter_OpenGLESGL10Image_1, jr_d2f(l_x), jr_d2f((-l_y)));
            IF jr_exc # NIL THEN RETURN END;
            jm_scale_3__hOFF__cOpenGLESImageProcessor(l_imageProcessor, l_gl, jgetf_scaleX__cOpenGLESImageProperties(this.f_openGLESImageProperties), jgetf_scaleY__cOpenGLESImageProperties(this.f_openGLESImageProperties));
            IF jr_exc # NIL THEN RETURN END;
            jm_colorMask_5__hOFFFF__cOpenGLESImageProcessor(l_imageProcessor, l_gl, jgetf_redf__cOpenGLESImageProperties(this.f_openGLESImageProperties), jgetf_greenf__cOpenGLESImageProperties(this.f_openGLESImageProperties), jgetf_bluef__cOpenGLESImageProperties(this.f_openGLESImageProperties), jgetf_alphaf__cOpenGLESImageProperties(this.f_openGLESImageProperties));
            IF jr_exc # NIL THEN RETURN END;
            jm_translate2_2__hOO__cOpenGLESImageTranslate(jgetf_openGLESImageTranslate(this.f_jouter_OpenGLESGL10Image_1), l_gl, this.f_jouter_OpenGLESGL10Image_1);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_1__hU(this.f_regionRectangleVertexFloatBuffer, this.f_regionRectangleFloatArray);
            IF jr_exc # NIL THEN RETURN END;
            jm_position_2__hUI(this.f_glUtil, this.f_regionRectangleVertexFloatBuffer, 0);
            IF jr_exc # NIL THEN RETURN END;
            jm_glVertexPointer_4__hIIIU__cGL10(l_gl, 3, GL10__sget_GL_FLOAT(), 0, this.f_regionRectangleVertexFloatBuffer);
            IF jr_exc # NIL THEN RETURN END;
            jm_glEnableClientState_1__hI__cGL10(l_gl, GL10__sget_GL_VERTEX_ARRAY());
            IF jr_exc # NIL THEN RETURN END;
            jm_glEnable_1__hI__cGL10(l_gl, GL10__sget_GL_TEXTURE_2D());
            IF jr_exc # NIL THEN RETURN END;
            jm_glBindTexture_2__hII__cGL10(l_gl, GL10__sget_GL_TEXTURE_2D(), jgetf_textureID__cOpenGLESImageProperties(this.f_openGLESImageProperties));
            IF jr_exc # NIL THEN RETURN END;
            jm_glEnableClientState_1__hI__cGL10(l_gl, GL10__sget_GL_TEXTURE_COORD_ARRAY());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_1__hU(this.f_regionTextureVertexFloatBuffer, this.f_regionTextureRectangleFloatArray);
            IF jr_exc # NIL THEN RETURN END;
            jm_position_2__hUI(this.f_glUtil, this.f_regionTextureVertexFloatBuffer, 0);
            IF jr_exc # NIL THEN RETURN END;
            jm_glTexCoordPointer_4__hIIIU__cGL10(l_gl, 2, GL10__sget_GL_FLOAT(), 0, this.f_regionTextureVertexFloatBuffer);
            IF jr_exc # NIL THEN RETURN END;
            jm_glDrawArrays_3__hIII__cGL10(l_gl, GL10__sget_GL_TRIANGLE_STRIP(), 0, 4);
            IF jr_exc # NIL THEN RETURN END;
            jm_glDisableClientState_1__hI__cGL10(l_gl, GL10__sget_GL_VERTEX_ARRAY());
            IF jr_exc # NIL THEN RETURN END;
            jm_glDisableClientState_1__hI__cGL10(l_gl, GL10__sget_GL_TEXTURE_COORD_ARRAY());
            IF jr_exc # NIL THEN RETURN END;
            jm_glDisable_1__hI__cGL10(l_gl, GL10__sget_GL_TEXTURE_2D());
            IF jr_exc # NIL THEN RETURN END;
            jm_glPopMatrix_0__h__cGL10(l_gl);
            IF jr_exc # NIL THEN RETURN END;
END m_drawRegion_9__pOIFFFFIII_rV;
PROCEDURE (VAR this: OpenGLESGL10Image_1Desc) m_draw_4__pOIII_rV*(l_gl: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
  VAR
    l_width_j1: INTEGER;
    l_height_j1: INTEGER;
    l_imageProcessor: Object;
BEGIN
            l_width_j1 := jm_getWidth_0__h(this.f_jouter_OpenGLESGL10Image_1);
            IF jr_exc # NIL THEN RETURN END;
            l_height_j1 := jm_getHeight_0__h(this.f_jouter_OpenGLESGL10Image_1);
            IF jr_exc # NIL THEN RETURN END;
            this.f_regionRectangleFloatArray.a[7] := jr_d2f(jm_getLastHeight_0__h(this.f_displayInfoSingleton));
            IF jr_exc # NIL THEN RETURN END;
            this.f_regionRectangleFloatArray.a[1] := (this.f_regionRectangleFloatArray.a[7] - l_height_j1);
            IF jr_exc # NIL THEN RETURN END;
            this.f_regionRectangleFloatArray.a[3] := jr_d2f(l_width_j1);
            IF jr_exc # NIL THEN RETURN END;
            this.f_regionRectangleFloatArray.a[4] := this.f_regionRectangleFloatArray.a[1];
            this.f_regionRectangleFloatArray.a[9] := this.f_regionRectangleFloatArray.a[3];
            this.f_regionRectangleFloatArray.a[10] := this.f_regionRectangleFloatArray.a[7];
            this.f_regionTextureRectangleFloatArray.a[0] := 0.0E0;
            this.f_regionTextureRectangleFloatArray.a[1] := 1.0E0;
            this.f_regionTextureRectangleFloatArray.a[2] := 1.0E0;
            this.f_regionTextureRectangleFloatArray.a[3] := 1.0E0;
            this.f_regionTextureRectangleFloatArray.a[4] := 0.0E0;
            this.f_regionTextureRectangleFloatArray.a[5] := 0.0E0;
            this.f_regionTextureRectangleFloatArray.a[6] := 1.0E0;
            this.f_regionTextureRectangleFloatArray.a[7] := 0.0E0;
            jm_glPushMatrix_0__h__cGL10(l_gl);
            IF jr_exc # NIL THEN RETURN END;
            jm_translate_4__hOOFF__cOpenGLESImageTranslate(jgetf_openGLESImageTranslate(this.f_jouter_OpenGLESGL10Image_1), l_gl, this.f_jouter_OpenGLESGL10Image_1, jr_d2f(l_x), jr_d2f((-l_y)));
            IF jr_exc # NIL THEN RETURN END;
            l_imageProcessor := jgetf_imageProcessor(this.f_jouter_OpenGLESGL10Image_1);
            IF jr_exc # NIL THEN RETURN END;
            jm_scale_3__hOFF__cOpenGLESImageProcessor(l_imageProcessor, l_gl, jgetf_scaleX__cOpenGLESImageProperties(this.f_openGLESImageProperties), jgetf_scaleY__cOpenGLESImageProperties(this.f_openGLESImageProperties));
            IF jr_exc # NIL THEN RETURN END;
            jm_colorMask_5__hOFFFF__cOpenGLESImageProcessor(l_imageProcessor, l_gl, jgetf_redf__cOpenGLESImageProperties(this.f_openGLESImageProperties), jgetf_greenf__cOpenGLESImageProperties(this.f_openGLESImageProperties), jgetf_bluef__cOpenGLESImageProperties(this.f_openGLESImageProperties), jgetf_alphaf__cOpenGLESImageProperties(this.f_openGLESImageProperties));
            IF jr_exc # NIL THEN RETURN END;
            jm_translate2_2__hOO__cOpenGLESImageTranslate(jgetf_openGLESImageTranslate(this.f_jouter_OpenGLESGL10Image_1), l_gl, this.f_jouter_OpenGLESGL10Image_1);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_1__hU(this.f_regionRectangleVertexFloatBuffer, this.f_regionRectangleFloatArray);
            IF jr_exc # NIL THEN RETURN END;
            jm_position_2__hUI(this.f_glUtil, this.f_regionRectangleVertexFloatBuffer, 0);
            IF jr_exc # NIL THEN RETURN END;
            jm_glVertexPointer_4__hIIIU__cGL10(l_gl, 3, GL10__sget_GL_FLOAT(), 0, this.f_regionRectangleVertexFloatBuffer);
            IF jr_exc # NIL THEN RETURN END;
            jm_glEnableClientState_1__hI__cGL10(l_gl, GL10__sget_GL_VERTEX_ARRAY());
            IF jr_exc # NIL THEN RETURN END;
            jm_glEnable_1__hI__cGL10(l_gl, GL10__sget_GL_TEXTURE_2D());
            IF jr_exc # NIL THEN RETURN END;
            jm_glBindTexture_2__hII__cGL10(l_gl, GL10__sget_GL_TEXTURE_2D(), jgetf_textureID__cOpenGLESImageProperties(this.f_openGLESImageProperties));
            IF jr_exc # NIL THEN RETURN END;
            jm_glEnableClientState_1__hI__cGL10(l_gl, GL10__sget_GL_TEXTURE_COORD_ARRAY());
            IF jr_exc # NIL THEN RETURN END;
            jm_rotateUVs_4__hUFFF(this.f_glUtil, this.f_regionTextureRectangleFloatArray, jr_d2f((-jgetf_angle__cOpenGLESImageProperties(this.f_openGLESImageProperties))), 0.5E0, 0.5E0);
            IF jr_exc # NIL THEN RETURN END;
            jm_position_2__hOI(this.f_glUtil, this.f_textureVertexFloatBuffer, 0);
            IF jr_exc # NIL THEN RETURN END;
            jm_put_1__hU__cFloatBuffer(this.f_textureVertexFloatBuffer, this.f_regionTextureRectangleFloatArray);
            IF jr_exc # NIL THEN RETURN END;
            jm_position_2__hOI(this.f_glUtil, this.f_textureVertexFloatBuffer, 0);
            IF jr_exc # NIL THEN RETURN END;
            jm_glTexCoordPointer_4__hIIIO__cGL10(l_gl, 2, GL10__sget_GL_FLOAT(), 0, this.f_textureVertexFloatBuffer);
            IF jr_exc # NIL THEN RETURN END;
            jm_glDrawArrays_3__hIII__cGL10(l_gl, GL10__sget_GL_TRIANGLE_STRIP(), 0, 4);
            IF jr_exc # NIL THEN RETURN END;
            jm_glDisableClientState_1__hI__cGL10(l_gl, GL10__sget_GL_VERTEX_ARRAY());
            IF jr_exc # NIL THEN RETURN END;
            jm_glDisableClientState_1__hI__cGL10(l_gl, GL10__sget_GL_TEXTURE_COORD_ARRAY());
            IF jr_exc # NIL THEN RETURN END;
            jm_glDisable_1__hI__cGL10(l_gl, GL10__sget_GL_TEXTURE_2D());
            IF jr_exc # NIL THEN RETURN END;
            jm_glPopMatrix_0__h__cGL10(l_gl);
            IF jr_exc # NIL THEN RETURN END;
END m_draw_4__pOIII_rV;

