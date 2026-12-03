(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass ConcurrentImageLoadingProcessor extends BaseImageLoadingProcessor*)
TYPE
  ConcurrentImageLoadingProcessor* = POINTER TO ConcurrentImageLoadingProcessorDesc;
  ConcurrentImageLoadingProcessorDesc* = EXTENSIBLE RECORD (BaseImageLoadingProcessorDesc)
    f_logUtil*: Object;
    f_runnable*: Object;
  END;
VAR
  ConcurrentImageLoadingProcessor__sinit: BOOLEAN;
PROCEDURE ConcurrentImageLoadingProcessor__clinit*();
BEGIN
    IF ConcurrentImageLoadingProcessor__sinit THEN RETURN END;
    ConcurrentImageLoadingProcessor__sinit := TRUE;
    BaseImageLoadingProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ConcurrentImageLoadingProcessor__clinit;
PROCEDURE ConcurrentImageLoadingProcessor__initFields*(this: ConcurrentImageLoadingProcessor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ConcurrentImageLoadingProcessor__initFields;
PROCEDURE ConcurrentImageLoadingProcessor__init_1__pO*(this: ConcurrentImageLoadingProcessor; l_imageCache: Object);
BEGIN
    BaseImageLoadingProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ConcurrentImageLoadingProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_runnable := ImageCacheRunnable__new_2__hOO(this, l_imageCache);
        IF jr_exc # NIL THEN RETURN END;
END ConcurrentImageLoadingProcessor__init_1__pO;
PROCEDURE ConcurrentImageLoadingProcessor__new_1__pO*(l_imageCache: Object): Object;
  VAR this: ConcurrentImageLoadingProcessor;
BEGIN
    ConcurrentImageLoadingProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ConcurrentImageLoadingProcessor__init_1__pO(this, l_imageCache);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ConcurrentImageLoadingProcessor__new_1__pO;
PROCEDURE (VAR this: ConcurrentImageLoadingProcessorDesc) m_runTask_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (~jm_isRunning_0__h__cABRunnable(this.f_runnable)) THEN
            jm_runTask_1__hO__cThreadPool(ImageThreadPool__s_getInstance_0__h(), this.f_runnable);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_runTask_0__p_rV;

(*jclass ImageCacheRunnable extends ABRunnable*)
(*jouter ImageCacheRunnable ConcurrentImageLoadingProcessor inner*)
TYPE
  ImageCacheRunnable* = POINTER TO ImageCacheRunnableDesc;
  ImageCacheRunnableDesc* = EXTENSIBLE RECORD (ABRunnableDesc)
    f_jouter_ImageCacheRunnable*: Object;
    f_imageCache*: Object;
  END;
VAR
  ImageCacheRunnable__sinit: BOOLEAN;
PROCEDURE ImageCacheRunnable__clinit*();
BEGIN
    IF ImageCacheRunnable__sinit THEN RETURN END;
    ImageCacheRunnable__sinit := TRUE;
    ABRunnable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageCacheRunnable__clinit;
PROCEDURE ImageCacheRunnable__initFields*(this: ImageCacheRunnable);
BEGIN
END ImageCacheRunnable__initFields;
PROCEDURE ImageCacheRunnable__init_2__pOO*(this: ImageCacheRunnable; l_jouter: Object; l_imageCache: Object);
BEGIN
    this.f_jouter_ImageCacheRunnable := l_jouter;
    ABRunnable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageCacheRunnable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
            this.f_imageCache := l_imageCache;
END ImageCacheRunnable__init_2__pOO;
PROCEDURE ImageCacheRunnable__new_2__pOO*(l_jouter: Object; l_imageCache: Object): Object;
  VAR this: ImageCacheRunnable;
BEGIN
    ImageCacheRunnable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageCacheRunnable__init_2__pOO(this, l_jouter, l_imageCache);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageCacheRunnable__new_2__pOO;
PROCEDURE (VAR this: ImageCacheRunnableDesc) m_run_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_progressCanvas: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N82862: Object;
    jexc_N82862: Object;
    jtbrk_N82862: BOOLEAN;
    jtcont_N82862: BOOLEAN;
  PROCEDURE jtry_N82862();
  BEGIN
                ImageCacheRunnable__u_setRunning_1__hZ(this.jself, TRUE);
                IF jr_exc # NIL THEN RETURN END;
                jm_waitForLoadNow_0__h__cImageCache(this.f_imageCache);
                IF jr_exc # NIL THEN RETURN END;
                jm_loadImages_0__h__cImageCache(this.f_imageCache);
                IF jr_exc # NIL THEN RETURN END;
                jm_loadRemainingAnimations_0__h__cImageCache(this.f_imageCache);
                IF jr_exc # NIL THEN RETURN END;
                ImageCacheRunnable__u_setRunning_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
                l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                IF (~jgetf_inProgress__cProgressCanvas(l_progressCanvas)) THEN
                    jm_endFromInitialLazyLoadingComplete_0__h__cProgressCanvas(l_progressCanvas);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N82862;
BEGIN
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N82862 := FALSE; jtcont_N82862 := FALSE; jres_N82862 := NIL;
            jtry_N82862(); jres_N82862 := jr_takeExc();
            IF jres_N82862 # NIL THEN
                jexc_N82862 := jr_excObj(jres_N82862);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N82862) THEN
                    l_e := jexc_N82862;
                ImageCacheRunnable__u_setRunning_1__hZ(this.jself, FALSE);
                IF jr_exc # NIL THEN RETURN END;
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_RUN__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N82862);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
END m_run_0__p_rV;

