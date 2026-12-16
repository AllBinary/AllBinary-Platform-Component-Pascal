(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.opengles*)

(*jclass OpenGLImageCache extends ImageCache*)
TYPE
  OpenGLImageCache* = POINTER TO OpenGLImageCacheDesc;
  OpenGLImageCacheDesc* = EXTENSIBLE RECORD (ImageCacheDesc)
    f_imageCache*: Object;
    f_preResourceImageUtil*: Object;
    f_gl*: Object;
    f_lock*: Object;
    f_list*: Object;
    f_renderer*: Object;
  END;
VAR
  OpenGLImageCache__sinit: BOOLEAN;
PROCEDURE OpenGLImageCache__clinit*();
BEGIN
    IF OpenGLImageCache__sinit THEN RETURN END;
    OpenGLImageCache__sinit := TRUE;
    ImageCache__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLImageCache__clinit;
PROCEDURE OpenGLImageCache__initFields*(this: OpenGLImageCache);
BEGIN
    this.f_imageCache := ImageCacheFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_preResourceImageUtil := PreResourceImageUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gl := NullGL10__sget_NULL_GL10();
    IF jr_exc # NIL THEN RETURN END;
    this.f_lock := SynchObject__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_renderer := AllBinaryRendererBase3__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLImageCache__initFields;
PROCEDURE OpenGLImageCache__init_0__p*(this: OpenGLImageCache);
BEGIN
    ImageCache__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLImageCache__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLImageCache__init_0__p;
PROCEDURE OpenGLImageCache__new_0__p*(): Object;
  VAR this: OpenGLImageCache;
BEGIN
    OpenGLImageCache__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLImageCache__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLImageCache__new_0__p;
PROCEDURE (VAR this: OpenGLImageCacheDesc) m_addListener_1__pO_rV*(l_renderer_j1: Object), EXTENSIBLE;
BEGIN
        this.f_renderer := jcast_AllBinaryRendererBase3(l_renderer_j1);
        IF jr_exc # NIL THEN RETURN END;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: OpenGLImageCacheDesc) m_update_1__pO_rV*(l_gl: Object), EXTENSIBLE;
  VAR
    l_openGLESImage: Object;
    l_index: INTEGER;
BEGIN
        this.f_gl := l_gl;
        IF TRUE THEN
            l_index := (jm_size_0__h__cBasicArrayList(this.f_list) - 1);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (l_index >= 0) DO
                IF jr_exc # NIL THEN RETURN END;
                l_openGLESImage := (jcast_OpenGLESImage(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index)));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_openGLESImage # OpenGLESImage__sget_NULL_OPENGL_IMAGE()) THEN
                    jm_set_1__hO__cOpenGLESImage(l_openGLESImage, l_gl);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index - 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: OpenGLImageCacheDesc) m_createImage_3__pTII_rO*(l_caller: Object; l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
  VAR
    l_textureSize: INTEGER;
    l_image2: Object;
    l_image: Object;
BEGIN
        l_textureSize := l_width;
        IF (l_height > l_width) THEN
            l_textureSize := l_height;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE ((jr_irem(l_textureSize, 4)) # 0) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_textureSize := l_textureSize + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_width := l_textureSize;
        l_height := l_textureSize;
        l_image2 := jm_get_3__hTII__cImageCache(this.f_imageCache, l_caller, l_width, l_height);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_image := jm_encapsulate_1__hO__cPreResourceImageUtil(this.f_preResourceImageUtil, l_image2);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF TRUE THEN
            IF (l_image # NullImage__sget_NULL_IMAGE()) THEN
                jm_add_1__hO__cBasicArrayList(this.f_list, l_image);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN l_image;
    RETURN NIL;
END m_createImage_3__pTII_rO;
PROCEDURE (VAR this: OpenGLImageCacheDesc) m_createImageFromInputStream_2__pOO_rO*(l_key: Object; l_inputStream: Object): Object, EXTENSIBLE;
  VAR
    l_cachedImage: Object;
    l_image: Object;
BEGIN
        l_cachedImage := jm_getWithKey_1__hO__cImageCache(this.f_imageCache, l_key);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_image := jm_encapsulate_1__hO__cPreResourceImageUtil(this.f_preResourceImageUtil, l_cachedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF TRUE THEN
            IF (l_image # NullImage__sget_NULL_IMAGE()) THEN
                jm_add_1__hO__cBasicArrayList(this.f_list, l_image);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN l_image;
    RETURN NIL;
END m_createImageFromInputStream_2__pOO_rO;
PROCEDURE (VAR this: OpenGLImageCacheDesc) m_getGlP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gl;
    RETURN NIL;
END m_getGlP_0__p_rO;
PROCEDURE (VAR this: OpenGLImageCacheDesc) m_init_1__pO_rV*(l_image: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N79540: Object;
    jexc_N79540: Object;
    jtbrk_N79540: BOOLEAN;
    jtcont_N79540: BOOLEAN;
  PROCEDURE jtry_N79540();
  BEGIN
            IF TRUE THEN
                IF jm_contains_1__hO__cBasicArrayList(this.f_list, l_image) THEN
                    jr_throw(RuntimeException__new_0__h());
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cBasicArrayList(this.f_list, l_image);
                IF jr_exc # NIL THEN RETURN END;
            END;
            jm_add_1__hO__cAllBinaryRendererBase3(this.f_renderer, l_image);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N79540;
BEGIN
        jtbrk_N79540 := FALSE; jtcont_N79540 := FALSE; jres_N79540 := NIL;
        jtry_N79540(); jres_N79540 := jr_takeExc();
        IF jres_N79540 # NIL THEN
            jexc_N79540 := jr_excObj(jres_N79540);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N79540) THEN
                l_e := jexc_N79540;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N79540);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_init_1__pO_rV;

