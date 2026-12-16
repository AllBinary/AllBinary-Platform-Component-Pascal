(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass OpenGLUtil extends Object*)
TYPE
  OpenGLUtil* = POINTER TO OpenGLUtilDesc;
  OpenGLUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_renderStrings*: Object;
    f_canvasStrings*: Object;
    f_displayInfoSingleton*: Object;
    f_preResourceImageUtil*: Object;
    f_lockObject*: Object;
    f_anyType*: Object;
    f_list*: Object;
    f_runnableList*: Object;
    f_created*: BOOLEAN;
    f_surfaceCreatedAndInitialized*: BOOLEAN;
  END;
VAR
  OpenGLUtil__sinit: BOOLEAN;
  OpenGLUtil__sv_instance*: Object;
PROCEDURE OpenGLUtil__sget_instance*(): Object; BEGIN OpenGLUtil__clinit(); RETURN OpenGLUtil__sv_instance END OpenGLUtil__sget_instance;
PROCEDURE OpenGLUtil__sset_instance*(v: Object): Object; BEGIN OpenGLUtil__clinit(); OpenGLUtil__sv_instance := v; RETURN v END OpenGLUtil__sset_instance;
PROCEDURE OpenGLUtil__clinit*();
BEGIN
    IF OpenGLUtil__sinit THEN RETURN END;
    OpenGLUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    OpenGLUtil__sv_instance := OpenGLUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLUtil__clinit;
PROCEDURE OpenGLUtil__initFields*(this: OpenGLUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_renderStrings := RendererStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_canvasStrings := CanvasStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_displayInfoSingleton := DisplayInfoSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_preResourceImageUtil := PreResourceImageUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_lockObject := SynchObject__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_anyType := SynchObject__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_runnableList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_created := FALSE;
    this.f_surfaceCreatedAndInitialized := FALSE;
END OpenGLUtil__initFields;
PROCEDURE OpenGLUtil__init_0__p*(this: OpenGLUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLUtil__init_0__p;
PROCEDURE OpenGLUtil__new_0__p*(): Object;
  VAR this: OpenGLUtil;
BEGIN
    OpenGLUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLUtil__new_0__p;
PROCEDURE OpenGLUtil__s_getInstance_0__p*(): Object;
BEGIN
    OpenGLUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN OpenGLUtil__sget_instance();
    RETURN NIL;
END OpenGLUtil__s_getInstance_0__p;
PROCEDURE (VAR this: OpenGLUtilDesc) m_onSurfaceCreated_1__pO_rV*(l_gl: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N89048: Object;
    jexc_N89048: Object;
    jtbrk_N89048: BOOLEAN;
    jtcont_N89048: BOOLEAN;
  PROCEDURE jtry_N89048();
  BEGIN
            IF (~this.f_created) THEN
                this.f_created := TRUE;
                PreLogUtil__s_put_3__hTOT(jr_concat(jgetf_START_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h()), jm_toString_0__h__cOpenGLCapabilities(OpenGLCapabilities__s_getInstance_0__h())), this.jself, jgetf_ON_SURFACE_CREATED__cRendererStrings(this.f_renderStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N89048;
BEGIN
        jtbrk_N89048 := FALSE; jtcont_N89048 := FALSE; jres_N89048 := NIL;
        jtry_N89048(); jres_N89048 := jr_takeExc();
        IF jres_N89048 # NIL THEN
            jexc_N89048 := jr_excObj(jres_N89048);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N89048) THEN
                l_e := jexc_N89048;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ON_SURFACE_CREATED__cRendererStrings(this.f_renderStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N89048);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onSurfaceCreated_1__pO_rV;
PROCEDURE (VAR this: OpenGLUtilDesc) m_onSurfaceCreated_2__pOO_rV*(l_gl: Object; l_loadTextures: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N89366: Object;
    jexc_N89366: Object;
    jtbrk_N89366: BOOLEAN;
    jtcont_N89366: BOOLEAN;
  PROCEDURE jtry_N89366();
  BEGIN
            jm_load_1__hO__cLoadTextures(l_loadTextures, l_gl);
            IF jr_exc # NIL THEN RETURN END;
            jm_logError_1__hO__cOpenGLLogUtil(OpenGLLogUtil__s_getInstance_0__h(), l_gl);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N89366;
BEGIN
        jtbrk_N89366 := FALSE; jtcont_N89366 := FALSE; jres_N89366 := NIL;
        jtry_N89366(); jres_N89366 := jr_takeExc();
        IF jres_N89366 # NIL THEN
            jexc_N89366 := jr_excObj(jres_N89366);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N89366) THEN
                l_e := jexc_N89366;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_ON_SURFACE_CREATED__cRendererStrings(this.f_renderStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N89366);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_onSurfaceCreated_2__pOO_rV;
PROCEDURE (VAR this: OpenGLUtilDesc) m_onSurfaceChanged_2__pOO_rV*(l_gl: Object; l_graphics: Object), EXTENSIBLE;
  VAR
    l_progressCanvas: Object;
BEGIN
        IF (~this.f_surfaceCreatedAndInitialized) THEN
            jm_init_0__h__cOpenGLESGraphics(l_graphics);
            IF jr_exc # NIL THEN RETURN END;
            this.f_surfaceCreatedAndInitialized := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_update_0__h__cOpenGLESGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_update_1__hO__cProgressCanvas(l_progressCanvas, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_update_1__hO__cOpenGLImageCache((jcast_OpenGLImageCache(OpenGLImageCacheFactory__s_getInstance_0__h())), l_gl);
        IF jr_exc # NIL THEN RETURN END;
        OpenGLUtil__u_processRunnables_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        OpenGLUtil__u_set_1__hO(this.jself, l_gl);
        IF jr_exc # NIL THEN RETURN END;
END m_onSurfaceChanged_2__pOO_rV;
PROCEDURE (VAR this: OpenGLUtilDesc) m_addImage_1__pO_rO*(l_image: Object): Object, EXTENSIBLE;
  VAR
    l_encapsulateImage: Object;
BEGIN
        l_encapsulateImage := jm_encapsulate_1__hO__cPreResourceImageUtil(this.f_preResourceImageUtil, l_image);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_encapsulateImage # l_image) THEN
            IF TRUE THEN
                jm_add_1__hO__cBasicArrayList(this.f_list, l_encapsulateImage);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            RETURN l_encapsulateImage;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_image;
    RETURN NIL;
END m_addImage_1__pO_rO;
PROCEDURE (VAR this: OpenGLUtilDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF TRUE THEN
            jm_clear_0__h__cBasicArrayList(this.f_list);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: OpenGLUtilDesc) m_addRunnable_1__pO_rV*(l_runnable: Object), EXTENSIBLE;
BEGIN
        IF TRUE THEN
            IF (~jm_contains_1__hO__cBasicArrayList(this.f_runnableList, l_runnable)) THEN
                jm_add_1__hO__cBasicArrayList(this.f_runnableList, l_runnable);
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cDisplayInfoSingleton(this.f_displayInfoSingleton, jgetf_SCALED_IMAGES__cCanvasStrings(this.f_canvasStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_addRunnable_1__pO_rV;
PROCEDURE (VAR this: OpenGLUtilDesc) m_processRunnables_0__p_rV*(), EXTENSIBLE;
  VAR
    l_runnable: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        IF TRUE THEN
            
            l_size := jm_size_0__h__cBasicArrayList(this.f_runnableList);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_runnable := jcast_Runnable(jm_get_1__hI__cBasicArrayList(this.f_runnableList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                jm_run_0__h__cRunnable(l_runnable);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_clear_0__h__cBasicArrayList(this.f_runnableList);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_processRunnables_0__p_rV;
PROCEDURE (VAR this: OpenGLUtilDesc) m_set_1__pO_rV*(l_gl: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_image_j1: Object;
    l_index2: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index2 := 0;
        WHILE (l_index2 < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_image_j1 := jcast_OpenGLESImage(jm_get_1__hI__cBasicArrayList(this.f_list, l_index2));
            IF jr_exc # NIL THEN RETURN END;
            jm_set_1__hO__cOpenGLESImage(l_image_j1, l_gl);
            IF jr_exc # NIL THEN RETURN END;
            l_index2 := l_index2 + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_set_1__pO_rV;

