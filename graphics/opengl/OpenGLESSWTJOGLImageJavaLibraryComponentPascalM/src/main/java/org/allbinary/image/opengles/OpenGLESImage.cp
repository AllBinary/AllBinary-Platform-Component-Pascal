(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.opengles*)

(*jclass OpenGLESImage extends Image implements OpenGLSurfaceChangedInterface*)
TYPE
  OpenGLESImage* = POINTER TO OpenGLESImageDesc;
  OpenGLESImageDesc* = EXTENSIBLE RECORD (ImageDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_textureFactory*: Object;
    f_openGLBitmap*: Object;
    f_imageProcessor*: Object;
    f_openGLESImageTranslate*: Object;
    f_openGLESImageProperties*: Object;
  END;
VAR
  OpenGLESImage__sinit: BOOLEAN;
  OpenGLESImage__sv_NULL_OPENGL_IMAGE*: Object;
  OpenGLESImage__sv_texture2dList*: Object;
  OpenGLESImage__sv_TYPE*: INTEGER;
PROCEDURE OpenGLESImage__sget_NULL_OPENGL_IMAGE*(): Object; BEGIN OpenGLESImage__clinit(); RETURN OpenGLESImage__sv_NULL_OPENGL_IMAGE END OpenGLESImage__sget_NULL_OPENGL_IMAGE;
PROCEDURE OpenGLESImage__sset_NULL_OPENGL_IMAGE*(v: Object): Object; BEGIN OpenGLESImage__clinit(); OpenGLESImage__sv_NULL_OPENGL_IMAGE := v; RETURN v END OpenGLESImage__sset_NULL_OPENGL_IMAGE;
PROCEDURE OpenGLESImage__sget_texture2dList*(): Object; BEGIN OpenGLESImage__clinit(); RETURN OpenGLESImage__sv_texture2dList END OpenGLESImage__sget_texture2dList;
PROCEDURE OpenGLESImage__sset_texture2dList*(v: Object): Object; BEGIN OpenGLESImage__clinit(); OpenGLESImage__sv_texture2dList := v; RETURN v END OpenGLESImage__sset_texture2dList;
PROCEDURE OpenGLESImage__sget_TYPE*(): INTEGER; BEGIN OpenGLESImage__clinit(); RETURN OpenGLESImage__sv_TYPE END OpenGLESImage__sget_TYPE;
PROCEDURE OpenGLESImage__sset_TYPE*(v: INTEGER): INTEGER; BEGIN OpenGLESImage__clinit(); OpenGLESImage__sv_TYPE := v; RETURN v END OpenGLESImage__sset_TYPE;
PROCEDURE OpenGLESImage__clinit*();
BEGIN
    IF OpenGLESImage__sinit THEN RETURN END;
    OpenGLESImage__sinit := TRUE;
    Image__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESImage__sv_NULL_OPENGL_IMAGE := OpenGLESImage__new_3__hOOO(NullImage__sget_NULL_IMAGE(), PlatformBitmapBaseFactory__sget_NULL_PLATFORM_BITMAP_BASE_FACTORY(), PlatformTextureBaseFactory__sget_NULL_PLATFORM_TEXTURE_BASE_FACTORY());
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESImage__sv_texture2dList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLESImage__sv_TYPE := 4;
END OpenGLESImage__clinit;
PROCEDURE OpenGLESImage__initFields*(this: OpenGLESImage);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageProcessor := OpenGLESImageProcessor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_openGLESImageTranslate := OpenGLESImageTranslate__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_openGLESImageProperties := OpenGLESImageProperties__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLESImage__initFields;
PROCEDURE OpenGLESImage__init_3__pOOO*(this: OpenGLESImage; l_image: Object; l_bitmapFactory: Object; l_textureFactory: Object);
BEGIN
        Image__init_2__hTO(this, jm_getName_0__h__cImage(l_image), PostLoadImageProcessor__sget_NULL_POST_LOAD_IMAGE_PROCESSOR());
        IF jr_exc # NIL THEN RETURN END;
        OpenGLESImage__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_openGLBitmap := jm_createBitmap_1__hO__cPlatformBitmapBaseFactory(l_bitmapFactory, l_image);
        IF jr_exc # NIL THEN RETURN END;
        this.f_textureFactory := l_textureFactory;
        jm_init_1__hO__cImageCache(OpenGLImageCacheFactory__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_platformImage := OpenGLESPostLoadPlatformImage__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END OpenGLESImage__init_3__pOOO;
PROCEDURE OpenGLESImage__new_3__pOOO*(l_image: Object; l_bitmapFactory: Object; l_textureFactory: Object): Object;
  VAR this: OpenGLESImage;
BEGIN
    OpenGLESImage__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLESImage__init_3__pOOO(this, l_image, l_bitmapFactory, l_textureFactory);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLESImage__new_3__pOOO;
PROCEDURE (VAR this: OpenGLESImageDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_l2i(((jm_getHeight_0__h__cPlatformBitmapBase(this.f_openGLBitmap) * jgetf_scaleY2__cOpenGLESImageProperties(this.f_openGLESImageProperties))));
    RETURN 0;
END m_getHeight_0__p_rI;
PROCEDURE (VAR this: OpenGLESImageDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_l2i(((jm_getWidth_0__h__cPlatformBitmapBase(this.f_openGLBitmap) * jgetf_scaleX2__cOpenGLESImageProperties(this.f_openGLESImageProperties))));
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: OpenGLESImageDesc) m_set_1__pO_rV*(l_gl: Object), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN END;
END m_set_1__pO_rV;
PROCEDURE (VAR this: OpenGLESImageDesc) m_initTexture_1__pO_rZ*(l_gl: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_textures: JIntArray;
BEGIN
        IF (~jm_contains_1__hO__cBasicArrayList(OpenGLESImage__sget_texture2dList(), this.jself)) THEN
            jm_add_1__hO__cBasicArrayList(OpenGLESImage__sget_texture2dList(), this.jself);
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_textures := jr_newIntArray(1);
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_glEnable_1__hI__cGL10(l_gl, GL10__sget_GL_TEXTURE_2D());
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (jgetf_textureID__cOpenGLESImageProperties(this.f_openGLESImageProperties) # (-1)) THEN
                l_textures.a[0] := jgetf_textureID__cOpenGLESImageProperties(this.f_openGLESImageProperties);
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_glDeleteTextures_3__hIAII__cGL10(l_gl, 1, l_textures, 0);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_glGenTextures_3__hIAII__cGL10(l_gl, 1, l_textures, 0);
            IF jr_exc # NIL THEN RETURN FALSE END;
            jr_setget(jgetf_textureID__cOpenGLESImageProperties(this.f_openGLESImageProperties), l_textures.a[0]);
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_glBindTexture_2__hII__cGL10(l_gl, GL10__sget_GL_TEXTURE_2D(), jgetf_textureID__cOpenGLESImageProperties(this.f_openGLESImageProperties));
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_glTexParameterf_3__hIII__cGL10(l_gl, GL10__sget_GL_TEXTURE_2D(), GL10__sget_GL_TEXTURE_MIN_FILTER(), GL10__sget_GL_NEAREST());
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_glTexParameterf_3__hIII__cGL10(l_gl, GL10__sget_GL_TEXTURE_2D(), GL10__sget_GL_TEXTURE_WRAP_S(), GL10__sget_GL_CLAMP_TO_EDGE());
            IF jr_exc # NIL THEN RETURN FALSE END;
            jm_glTexParameterf_3__hIII__cGL10(l_gl, GL10__sget_GL_TEXTURE_2D(), GL10__sget_GL_TEXTURE_WRAP_T(), GL10__sget_GL_CLAMP_TO_EDGE());
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_initTexture_1__pO_rZ;
PROCEDURE (VAR this: OpenGLESImageDesc) m_drawRegion_9__pOIFFFFIII_rV*(l_gl: Object; l_viewHeight: INTEGER; l_x_src: SHORTREAL; l_y_src: SHORTREAL; l_width: SHORTREAL; l_height: SHORTREAL; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
END m_drawRegion_9__pOIFFFFIII_rV;
PROCEDURE (VAR this: OpenGLESImageDesc) m_draw_4__pOIII_rV*(l_gl: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
END m_draw_4__pOIII_rV;
PROCEDURE (VAR this: OpenGLESImageDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN OpenGLESImage__sget_TYPE();
    RETURN 0;
END m_getType_0__p_rI;
PROCEDURE (VAR this: OpenGLESImageDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_graphicsStrings: Object;
BEGIN
        l_graphicsStrings := GraphicsStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(jm_appendfloat_1__hF__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), OpenGLESImage__u_getName_0__h(this.jself)), OpenGLESImage__super_toString_0__h(this.jself)), jgetf_OPACITY__cGraphicsStrings(l_graphicsStrings)), jgetf_alphaf__cOpenGLESImageProperties(this.f_openGLESImageProperties)));
    RETURN NIL;
END m_toString_0__p_rT;

