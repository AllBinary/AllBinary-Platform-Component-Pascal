(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image*)

(*jclass ImageCache extends ImageCacheBase*)
TYPE
  ImageCache* = POINTER TO ImageCacheDesc;
  ImageCacheDesc* = EXTENSIBLE RECORD (ImageCacheBaseDesc)
    f_tsUtil*: Object;
    f_concurrentImageLoadingProcessor*: Object;
    f_commonStrings*: Object;
    f_commonSeps*: Object;
    f_resourceUtil*: Object;
    f_gameGlobalsFactory*: Object;
    f_gdResources*: Object;
    f_loadNowList*: Object;
    f_loadSoonList*: Object;
    f_loadList*: Object;
    f_loadAfterList*: Object;
    f_lock*: Object;
    f_firstTime*: BOOLEAN;
    f_totalLoaded*: INTEGER;
    f_progressEnded*: BOOLEAN;
    f_hasAnyLazyAnimationFactories*: BOOLEAN;
    f_processor*: Object;
    f_endProcessor*: Object;
    f_LOAD_IMAGE_FOR_ANIMATION*: Object;
  END;
VAR
  ImageCache__sinit: BOOLEAN;
  ImageCache__sv_NULL_IMAGE_CACHE*: Object;
PROCEDURE ImageCache__sget_NULL_IMAGE_CACHE*(): Object; BEGIN ImageCache__clinit(); RETURN ImageCache__sv_NULL_IMAGE_CACHE END ImageCache__sget_NULL_IMAGE_CACHE;
PROCEDURE ImageCache__sset_NULL_IMAGE_CACHE*(v: Object): Object; BEGIN ImageCache__clinit(); ImageCache__sv_NULL_IMAGE_CACHE := v; RETURN v END ImageCache__sset_NULL_IMAGE_CACHE;
PROCEDURE ImageCache__clinit*();
BEGIN
    IF ImageCache__sinit THEN RETURN END;
    ImageCache__sinit := TRUE;
    ImageCacheBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageCache__sv_NULL_IMAGE_CACHE := ImageCache__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageCache__clinit;
PROCEDURE ImageCache__initFields*(this: ImageCache);
BEGIN
    this.f_tsUtil := TsUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_concurrentImageLoadingProcessor := ConcurrentImageLoadingProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_resourceUtil := ResourceUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameGlobalsFactory := GameGlobalsFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gdResources := GDResources__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_loadNowList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_loadSoonList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_loadList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_loadAfterList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_lock := SynchObject__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_firstTime := TRUE;
    this.f_totalLoaded := 0;
    this.f_progressEnded := FALSE;
    this.f_hasAnyLazyAnimationFactories := FALSE;
    this.f_processor := FirstProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_endProcessor := Processor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_LOAD_IMAGE_FOR_ANIMATION := jr_str("Load Image Animation");
    IF jr_exc # NIL THEN RETURN END;
END ImageCache__initFields;
PROCEDURE ImageCache__init_0__p*(this: ImageCache);
BEGIN
    ImageCacheBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageCache__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageCache__init_0__p;
PROCEDURE ImageCache__new_0__p*(): Object;
  VAR this: ImageCache;
BEGIN
    ImageCache__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageCache__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageCache__new_0__p;
PROCEDURE (VAR this: ImageCacheDesc) m_firstProcess_0__p_rV*(), EXTENSIBLE;
  VAR
    l_logUtil: Object;
    l_isHTML: BOOLEAN;
    l_e: Object;
    jres_N94727: Object;
    jexc_N94727: Object;
    jtbrk_N94727: BOOLEAN;
    jtcont_N94727: BOOLEAN;
  PROCEDURE jtry_N94727();
  BEGIN
                ImageCache__u_runTask_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N94727;
BEGIN
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_isHTML := J2MEUtil__s_isHTML_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF l_isHTML THEN
            this.f_processor := Processor__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            this.f_endProcessor := HTMLEndProcessor__new_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_processor := NotHTMLProcessor__new_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            this.f_endProcessor := NotHTMLEndProcessor__new_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jtbrk_N94727 := FALSE; jtcont_N94727 := FALSE; jres_N94727 := NIL;
            jtry_N94727(); jres_N94727 := jr_takeExc();
            IF jres_N94727 # NIL THEN
                jexc_N94727 := jr_excObj(jres_N94727);
                IF jr_exc # NIL THEN RETURN END;
                IF jisa_Exception(jexc_N94727) THEN
                    l_e := jexc_N94727;
                jm_putF_3__hTOT__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_END_METHOD_NAME__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(jres_N94727);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
END m_firstProcess_0__p_rV;
PROCEDURE (VAR this: ImageCacheDesc) m_addListener_1__pO_rV*(l_renderer: Object), EXTENSIBLE;
BEGIN
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: ImageCacheDesc) m_waitForLoadNow_0__p_rV*(), EXTENSIBLE;
  VAR
    l_abToGBUtil: Object;
    l_abCanvas: Object;
BEGIN
        IF this.f_firstTime THEN
            l_abToGBUtil := ABToGBUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_abCanvas := jcast_AllBinaryGameCanvas(jgetf_abCanvas__cABToGBUtil(l_abToGBUtil));
            IF jr_exc # NIL THEN RETURN END;
            WHILE ((jm_isEmpty_0__h__cBasicArrayList(this.f_loadNowList) & (((~jm_isInitialized_0__h__cAllBinaryGameCanvas(l_abCanvas)) OR ((jm_isInitialized_0__h__cAllBinaryGameCanvas(l_abCanvas) & this.f_hasAnyLazyAnimationFactories))))) & (~this.f_progressEnded)) DO
                IF jr_exc # NIL THEN RETURN END;
                Thread__s_sleep_1__hI(120);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_firstTime := FALSE;
        END;
END m_waitForLoadNow_0__p_rV;
PROCEDURE (VAR this: ImageCacheDesc) m_loadImageForAnimation_0__p_rV*(), EXTENSIBLE;
  VAR
    l_lazyImageRotationAnimation: Object;
    l_list: Object;
    l_size: INTEGER;
    l_progressCanvas: Object;
    l_isHTML: BOOLEAN;
BEGIN
        l_lazyImageRotationAnimation := NIL;
        IF TRUE THEN
            IF jm_isEmpty_0__h__cBasicArrayList(this.f_loadNowList) THEN
                jm_process_0__h__cProcessor(this.f_endProcessor);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_isEmpty_0__h__cBasicArrayList(this.f_loadSoonList) THEN
                    IF jm_isEmpty_0__h__cBasicArrayList(this.f_loadAfterList) THEN
                        IF this.f_firstTime THEN
                        ELSIF jgetf_newCanvas__cGameGlobalsFactory(this.f_gameGlobalsFactory) THEN
                        ELSE
                            ImageCache__u_loadNextImage_0__h(this.jself);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        RETURN;
                    ELSE
                        l_lazyImageRotationAnimation := jcast_LazyImageRotationAnimation(jm_get_1__hI__cBasicArrayList(this.f_loadAfterList, 0));
                        IF jr_exc # NIL THEN RETURN END;
                        IF ImageCache__u_loadImageForLazyAnimation_1__hO(this.jself, l_lazyImageRotationAnimation) THEN
                            jm_remove_1__hO__cBasicArrayList(this.f_loadAfterList, l_lazyImageRotationAnimation);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    l_lazyImageRotationAnimation := jcast_LazyImageRotationAnimation(jm_get_1__hI__cBasicArrayList(this.f_loadSoonList, 0));
                    IF jr_exc # NIL THEN RETURN END;
                    IF ImageCache__u_loadImageForLazyAnimation_1__hO(this.jself, l_lazyImageRotationAnimation) THEN
                        jm_remove_1__hO__cBasicArrayList(this.f_loadSoonList, l_lazyImageRotationAnimation);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_lazyImageRotationAnimation := jcast_LazyImageRotationAnimation(jm_get_1__hI__cBasicArrayList(this.f_loadNowList, 0));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF ImageCache__u_loadImageForLazyAnimation_1__hO(this.jself, l_lazyImageRotationAnimation) THEN
            IF TRUE THEN
                jm_remove_1__hO__cBasicArrayList(this.f_loadNowList, l_lazyImageRotationAnimation);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF (jgetf_layoutIndex__cLazyImageRotationAnimation(l_lazyImageRotationAnimation) # 0) THEN
                l_list := ImageCache__u_getAssociated_1__hO(this.jself, l_lazyImageRotationAnimation);
                IF jr_exc # NIL THEN RETURN END;
                IF TRUE THEN
                    l_size := jm_size_0__h__cBasicArrayList(l_list);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_size > 0) THEN
                        jm_addAllList_1__hO__cBasicArrayList(this.f_loadSoonList, l_list);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_isHTML := J2MEUtil__s_isHTML_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isEmpty_0__h__cBasicArrayList(this.f_loadNowList) & (((~l_isHTML) OR this.f_firstTime))) THEN
                jm_endFromInitialLazyLoadingComplete_0__h__cProgressCanvas(l_progressCanvas);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF (jr_irem(this.f_totalLoaded, 10) = 0) THEN
                    jm_addNormalPortion_2__hIT__cProgressCanvas(l_progressCanvas, 1, this.f_LOAD_IMAGE_FOR_ANIMATION);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_loadImageForAnimation_0__p_rV;
PROCEDURE (VAR this: ImageCacheDesc) m_loadImages_0__p_rV*(), EXTENSIBLE;
BEGIN
        WHILE ((~jm_isEmpty_0__h__cBasicArrayList(this.f_loadList)) OR (~jm_isEmpty_0__h__cBasicArrayList(this.f_loadNowList))) DO
            IF jr_exc # NIL THEN RETURN END;
            ImageCache__u_loadImageForAnimations_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            ImageCache__u_loadNextImage_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_loadImages_0__p_rV;
PROCEDURE (VAR this: ImageCacheDesc) m_loadImageForAnimations_0__p_rV*(), EXTENSIBLE;
BEGIN
        WHILE (~jm_isEmpty_0__h__cBasicArrayList(this.f_loadNowList)) DO
            IF jr_exc # NIL THEN RETURN END;
            ImageCache__u_loadImageForAnimation_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_loadImageForAnimations_0__p_rV;
PROCEDURE (VAR this: ImageCacheDesc) m_loadRemainingAnimations_0__p_rV*(), EXTENSIBLE;
  VAR
    l_lazyImageRotationAnimation: Object;
BEGIN
        WHILE ((~jm_isEmpty_0__h__cBasicArrayList(this.f_loadAfterList)) OR (~jm_isEmpty_0__h__cBasicArrayList(this.f_loadNowList))) DO
            IF jr_exc # NIL THEN RETURN END;
            WHILE (~jm_isEmpty_0__h__cBasicArrayList(this.f_loadNowList)) DO
                IF jr_exc # NIL THEN RETURN END;
                ImageCache__u_loadImageForAnimation_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_lazyImageRotationAnimation := NIL;
            IF TRUE THEN
                IF (~jm_isEmpty_0__h__cBasicArrayList(this.f_loadAfterList)) THEN
                    l_lazyImageRotationAnimation := jcast_LazyImageRotationAnimation(jm_removeAt_1__hI__cBasicArrayList(this.f_loadAfterList, 0));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF (l_lazyImageRotationAnimation # NIL) THEN
                ImageCache__u_loadImageForLazyAnimation_1__hO(this.jself, l_lazyImageRotationAnimation);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_loadRemainingAnimations_0__p_rV;
PROCEDURE (VAR this: ImageCacheDesc) m_loadImageForLazyAnimation_1__pO_rZ*(l_lazyImageRotationAnimation: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_image: Object;
BEGIN
        l_image := jm_getImage_0__h__cBaseImageAnimationFactory(jgetf_animationInterfaceFactoryInterface__cLazyImageRotationAnimation(l_lazyImageRotationAnimation));
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF ImageCache__u_loadImage_1__hO(this.jself, l_image) THEN
            jm_setRealAnimation_0__h__cLazyImageRotationAnimation(l_lazyImageRotationAnimation);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_loadImageForLazyAnimation_1__pO_rZ;
PROCEDURE (VAR this: ImageCacheDesc) m_loadNextImage_0__p_rV*(), EXTENSIBLE;
  VAR
    l_image: Object;
BEGIN
        l_image := NIL;
        IF TRUE THEN
            IF (jm_size_0__h__cBasicArrayList(this.f_loadList) = 0) THEN
                RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_image := jcast_Image(jm_removeAt_1__hI__cBasicArrayList(this.f_loadList, 0));
            IF jr_exc # NIL THEN RETURN END;
        END;
        ImageCache__u_loadImage_1__hO(this.jself, l_image);
        IF jr_exc # NIL THEN RETURN END;
END m_loadNextImage_0__p_rV;
PROCEDURE (VAR this: ImageCacheDesc) m_loadImage_1__pO_rZ*(l_image: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_key: Object;
    l_image2: Object;
BEGIN
        IF jm_isReady_0__h__cImage(l_image) THEN
            RETURN TRUE;
        ELSE
            IF (jm_getImage_0__h__cImage(l_image) # NIL) THEN
                IF jm_setReady_0__h__cImage(l_image) THEN
                    IF jm_isReady_0__h__cImage(l_image) THEN
                        this.f_totalLoaded := this.f_totalLoaded + 1;
                        RETURN TRUE;
                    END;
                    IF jr_exc # NIL THEN RETURN FALSE END;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            ELSE
                l_key := jm_getName_0__h__cImage(l_image);
                IF jr_exc # NIL THEN RETURN FALSE END;
                l_image2 := ImageCache__u_creatImage_1__hT(this.jself, l_key);
                IF jr_exc # NIL THEN RETURN FALSE END;
                IF jm_isReady_0__h__cImage(l_image2) THEN
                    ImageCache__u_init_2__hOO(this.jself, l_image, l_image2);
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    RETURN TRUE;
                ELSE
                    jm_setImage_1__hO__cImage(l_image, jm_getImage_0__h__cImage(l_image2));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_loadImage_1__pO_rZ;
PROCEDURE (VAR this: ImageCacheDesc) m_init_2__pOO_rV*(l_image: Object; l_image2: Object), EXTENSIBLE;
BEGIN
        jm_init_1__hO__cImage(l_image, jm_getImage_0__h__cImage(l_image2));
        IF jr_exc # NIL THEN RETURN END;
END m_init_2__pOO_rV;
PROCEDURE (VAR this: ImageCacheDesc) m_creatImage_1__pT_rO*(l_key: Object): Object, EXTENSIBLE;
  VAR
    l_inputStream: Object;
    l_image: Object;
BEGIN
        l_inputStream := jm_getResourceAsStream_1__hT__cResourceUtil(this.f_resourceUtil, l_key);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_image := jm_createImageFromInputStream_1__hO__cImageFactory(ImageFactory__s_getInstance_0__h(), l_inputStream);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setName_1__hT__cImage(l_image, l_key);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_image;
    RETURN NIL;
END m_creatImage_1__pT_rO;
PROCEDURE (VAR this: ImageCacheDesc) m_get_3__pTII_rO*(l_caller: Object; l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
  VAR
    l_foundIndex: INTEGER;
    l_image: Object;
BEGIN
        l_foundIndex := ImageCache__u_getIndexWH_2__hII(this.jself, l_width, l_height);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_image := ImageCache__u_getFromAvailable_3__hIII(this.jself, l_foundIndex, l_width, l_height);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_image = NullImage__sget_NULL_IMAGE()) THEN
            this.f_volume := (this.f_volume + (l_width * l_height));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (this.f_volume > 32000) THEN
                jm_gc_0__h__cTsUtil(this.f_tsUtil);
                IF jr_exc # NIL THEN RETURN NIL END;
                this.f_volume := 0;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_image := ImageCache__u_createImage_3__hTII(this.jself, l_caller, l_width, l_height);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (this.f_nextIndex > (jr_alen(this.f_widths) - 1)) THEN
                IF (l_foundIndex = (-1)) THEN
                    l_foundIndex := this.f_nextIndex;
                    this.f_widths.a[this.f_nextIndex] := l_width;
                    this.f_heights.a[this.f_nextIndex] := l_height;
                    this.f_nextIndex := this.f_nextIndex + 1;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_add_1__hO(this.f_listOfList.a[l_foundIndex], l_image);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_image;
    RETURN NIL;
END m_get_3__pTII_rO;
PROCEDURE (VAR this: ImageCacheDesc) m_getWithKey_1__pO_rO*(l_key: Object): Object, EXTENSIBLE;
  VAR
    l_image: Object;
    l_inputStream: Object;
    l_e: Object;
    jres_N99310: Object;
    jexc_N99310: Object;
    jtbrk_N99310: BOOLEAN;
    jtcont_N99310: BOOLEAN;
  PROCEDURE jtry_N99310();
  BEGIN
                l_image := ImageCache__u_createImageFromInputStream_2__hOO(this.jself, l_key, l_inputStream);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N99310;
BEGIN
        l_image := ImageCache__u_getImage_1__hO(this.jself, l_key);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_image = NullImage__sget_NULL_IMAGE()) THEN
            l_inputStream := NIL;
            jtbrk_N99310 := FALSE; jtcont_N99310 := FALSE; jres_N99310 := NIL;
            jtry_N99310(); jres_N99310 := jr_takeExc();
            IF jres_N99310 # NIL THEN
                jexc_N99310 := jr_excObj(jres_N99310);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_Exception(jexc_N99310) THEN
                    l_e := jexc_N99310;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Exception: Trying Again After GC"), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("InputStream: ")), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_inputStream))), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_gc_0__h__cTsUtil(this.f_tsUtil);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_gc_0__h__cTsUtil(this.f_tsUtil);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, Memory__s_getInfo_0__h(), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN NIL END;
                Thread__s_sleep_1__hI(100);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_image := ImageCache__u_createImageFromInputStream_2__hOO(this.jself, l_key, l_inputStream);
                IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    jr_throw(jres_N99310);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            jm_put_2__hOO__cABHashtable(this.f_hashtable, l_key, l_image);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_image;
    RETURN NIL;
END m_getWithKey_1__pO_rO;
PROCEDURE (VAR this: ImageCacheDesc) m_getIndex_1__pO_rI*(l_key: Object): INTEGER, EXTENSIBLE;
  VAR
    l_gdResources: Object;
    l_resourceStringArray: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_gdResources := GDResources__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        l_resourceStringArray := jgetf_resourceStringArray__cGDResources(l_gdResources);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_size := jr_alen(l_resourceStringArray);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN 0 END;
            IF (l_resourceStringArray.a[l_index] = l_key) THEN
                RETURN l_index;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("unable to find key: ")), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_key))), this.jself, jgetf_RUN__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN 0 END;
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getIndex_1__pO_rI;
PROCEDURE (VAR this: ImageCacheDesc) m_createImageFromInputStream_2__pOO_rO*(l_key: Object; l_inputStream: Object): Object, EXTENSIBLE;
  VAR
    l_gdLazyResources: Object;
    l_resourceStringArray: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
    l_width: INTEGER;
    l_height: INTEGER;
    l_image: Object;
BEGIN
        l_gdLazyResources := GDLazyResources__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_resourceStringArray := jgetf_requiredResourcesBeforeLoadingArray__cGDLazyResources(l_gdLazyResources);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_resourceStringArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_key = l_resourceStringArray.a[l_index]) THEN
                RETURN ImageCache__u_creatImage_1__hT(this.jself, jcast_String(l_key));
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        ImageCache__u_runTask_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := ImageCache__u_getIndex_1__hO(this.jself, l_key);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_width := jr_elemIntArray(jgetf_imageResourceWidthArray__cGDLazyResources(l_gdLazyResources), l_index);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_height := jr_elemIntArray(jgetf_imageResourceHeightArray__cGDLazyResources(l_gdLazyResources), l_index);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_image := ImageCache__u_createImageLater_3__hTII(this.jself, jcast_String(l_key), l_width, l_height);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF TRUE THEN
            jm_add_1__hO__cBasicArrayList(this.f_loadList, l_image);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN l_image;
    RETURN NIL;
END m_createImageFromInputStream_2__pOO_rO;
PROCEDURE (VAR this: ImageCacheDesc) m_createImageLater_3__pTII_rO*(l_key: Object; l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN Image__s_createImageLater_3__hTII(l_key, l_width, l_height);
    RETURN NIL;
END m_createImageLater_3__pTII_rO;
PROCEDURE (VAR this: ImageCacheDesc) m_getAssociated_1__pO_rO*(l_lazyImageRotationAnimation: Object): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_lazyImageRotationAnimation2: Object;
    l_size: INTEGER;
    l_index: INTEGER;
    l_size2: INTEGER;
BEGIN
        l_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF TRUE THEN
            l_lazyImageRotationAnimation2 := NIL;
            l_size := jm_size_0__h__cBasicArrayList(this.f_loadAfterList);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                l_lazyImageRotationAnimation2 := jcast_LazyImageRotationAnimation(jm_get_1__hI__cBasicArrayList(this.f_loadAfterList, l_index));
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (jgetf_instanceId__cLazyImageRotationAnimation(l_lazyImageRotationAnimation2) = jgetf_instanceId__cLazyImageRotationAnimation(l_lazyImageRotationAnimation)) THEN
                    jm_add_1__hO__cBasicArrayList(l_list, l_lazyImageRotationAnimation2);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_size2 := jm_size_0__h__cBasicArrayList(l_list);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            WHILE (l_index < l_size2) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_remove_1__hO__cBasicArrayList(this.f_loadAfterList, jm_get_1__hI__cBasicArrayList(l_list, l_index));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN l_list;
    RETURN NIL;
END m_getAssociated_1__pO_rO;
PROCEDURE (VAR this: ImageCacheDesc) m_add_1__pO_rV*(l_lazyImageRotationAnimation: Object), EXTENSIBLE;
BEGIN
        IF TRUE THEN
            jm_add_1__hO__cBasicArrayList(this.f_loadAfterList, l_lazyImageRotationAnimation);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: ImageCacheDesc) m_insertFirst_1__pO_rV*(l_lazyImageRotationAnimation: Object), EXTENSIBLE;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(this.f_loadNowList, l_lazyImageRotationAnimation) THEN
        ELSE
            IF TRUE THEN
                jm_add_1__hO__cBasicArrayList(this.f_loadNowList, l_lazyImageRotationAnimation);
                IF jr_exc # NIL THEN RETURN END;
                jm_remove_1__hO__cBasicArrayList(this.f_loadAfterList, l_lazyImageRotationAnimation);
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        ImageCache__u_runTask_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_insertFirst_1__pO_rV;
PROCEDURE (VAR this: ImageCacheDesc) m_progressEnded_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_progressEnded := TRUE;
END m_progressEnded_0__p_rV;
PROCEDURE (VAR this: ImageCacheDesc) m_runTask_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_process_0__h__cProcessor(this.f_processor);
        IF jr_exc # NIL THEN RETURN END;
END m_runTask_0__p_rV;
PROCEDURE (VAR this: ImageCacheDesc) m_initProgress_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF this.f_firstTime THEN
            this.f_firstTime := FALSE;
        END;
END m_initProgress_0__p_rV;
PROCEDURE (VAR this: ImageCacheDesc) m_isLazy_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isLazy_0__p_rZ;

(*jclass NotHTMLProcessor extends Processor*)
(*jouter NotHTMLProcessor ImageCache inner*)
TYPE
  NotHTMLProcessor* = POINTER TO NotHTMLProcessorDesc;
  NotHTMLProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_jouter_NotHTMLProcessor*: Object;
  END;
VAR
  NotHTMLProcessor__sinit: BOOLEAN;
PROCEDURE NotHTMLProcessor__clinit*();
BEGIN
    IF NotHTMLProcessor__sinit THEN RETURN END;
    NotHTMLProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NotHTMLProcessor__clinit;
PROCEDURE NotHTMLProcessor__initFields*(this: NotHTMLProcessor);
BEGIN
END NotHTMLProcessor__initFields;
PROCEDURE NotHTMLProcessor__init_1__pO*(this: NotHTMLProcessor; l_jouter: Object);
BEGIN
    this.f_jouter_NotHTMLProcessor := l_jouter;
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NotHTMLProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NotHTMLProcessor__init_1__pO;
PROCEDURE NotHTMLProcessor__new_1__pO*(l_jouter: Object): Object;
  VAR this: NotHTMLProcessor;
BEGIN
    NotHTMLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NotHTMLProcessor__init_1__pO(this, l_jouter);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NotHTMLProcessor__new_1__pO;
PROCEDURE (VAR this: NotHTMLProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
            jm_runTask_0__h__cBaseImageLoadingProcessor(NotHTMLProcessor__uget_concurrentImageLoadingProcessor(this.jself));
            IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

(*jclass NotHTMLEndProcessor extends Processor*)
(*jouter NotHTMLEndProcessor ImageCache inner*)
TYPE
  NotHTMLEndProcessor* = POINTER TO NotHTMLEndProcessorDesc;
  NotHTMLEndProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_jouter_NotHTMLEndProcessor*: Object;
  END;
VAR
  NotHTMLEndProcessor__sinit: BOOLEAN;
PROCEDURE NotHTMLEndProcessor__clinit*();
BEGIN
    IF NotHTMLEndProcessor__sinit THEN RETURN END;
    NotHTMLEndProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NotHTMLEndProcessor__clinit;
PROCEDURE NotHTMLEndProcessor__initFields*(this: NotHTMLEndProcessor);
BEGIN
END NotHTMLEndProcessor__initFields;
PROCEDURE NotHTMLEndProcessor__init_1__pO*(this: NotHTMLEndProcessor; l_jouter: Object);
BEGIN
    this.f_jouter_NotHTMLEndProcessor := l_jouter;
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NotHTMLEndProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NotHTMLEndProcessor__init_1__pO;
PROCEDURE NotHTMLEndProcessor__new_1__pO*(l_jouter: Object): Object;
  VAR this: NotHTMLEndProcessor;
BEGIN
    NotHTMLEndProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NotHTMLEndProcessor__init_1__pO(this, l_jouter);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NotHTMLEndProcessor__new_1__pO;
PROCEDURE (VAR this: NotHTMLEndProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
  VAR
    l_progressCanvas: Object;
BEGIN
            l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_endIfPaintedSinceStart_0__h__cProgressCanvas(l_progressCanvas);
            IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

(*jclass HTMLEndProcessor extends Processor*)
(*jouter HTMLEndProcessor ImageCache inner*)
TYPE
  HTMLEndProcessor* = POINTER TO HTMLEndProcessorDesc;
  HTMLEndProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_jouter_HTMLEndProcessor*: Object;
  END;
VAR
  HTMLEndProcessor__sinit: BOOLEAN;
PROCEDURE HTMLEndProcessor__clinit*();
BEGIN
    IF HTMLEndProcessor__sinit THEN RETURN END;
    HTMLEndProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HTMLEndProcessor__clinit;
PROCEDURE HTMLEndProcessor__initFields*(this: HTMLEndProcessor);
BEGIN
END HTMLEndProcessor__initFields;
PROCEDURE HTMLEndProcessor__init_1__pO*(this: HTMLEndProcessor; l_jouter: Object);
BEGIN
    this.f_jouter_HTMLEndProcessor := l_jouter;
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HTMLEndProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HTMLEndProcessor__init_1__pO;
PROCEDURE HTMLEndProcessor__new_1__pO*(l_jouter: Object): Object;
  VAR this: HTMLEndProcessor;
BEGIN
    HTMLEndProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HTMLEndProcessor__init_1__pO(this, l_jouter);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HTMLEndProcessor__new_1__pO;
PROCEDURE (VAR this: HTMLEndProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_progressCanvas: Object;
BEGIN
            l_size := jgetf_currentLayoutRequiredTotal__cGDResources(HTMLEndProcessor__uget_gdResources(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_size = 0) THEN
                l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_endIfPaintedSinceStart_0__h__cProgressCanvas(l_progressCanvas);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (HTMLEndProcessor__uget_totalLoaded(this.jself) > jr_idiv(l_size, 12)) THEN
                l_progressCanvas := ProgressCanvasFactory__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_endIfPaintedSinceStart_0__h__cProgressCanvas(l_progressCanvas);
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(HTMLEndProcessor__uget_endProcessor(this.jself), NotHTMLEndProcessor__new_1__hO(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

(*jclass FirstProcessor extends Processor*)
(*jouter FirstProcessor ImageCache inner*)
TYPE
  FirstProcessor* = POINTER TO FirstProcessorDesc;
  FirstProcessorDesc* = EXTENSIBLE RECORD (ProcessorDesc)
    f_jouter_FirstProcessor*: Object;
  END;
VAR
  FirstProcessor__sinit: BOOLEAN;
PROCEDURE FirstProcessor__clinit*();
BEGIN
    IF FirstProcessor__sinit THEN RETURN END;
    FirstProcessor__sinit := TRUE;
    Processor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FirstProcessor__clinit;
PROCEDURE FirstProcessor__initFields*(this: FirstProcessor);
BEGIN
END FirstProcessor__initFields;
PROCEDURE FirstProcessor__init_1__pO*(this: FirstProcessor; l_jouter: Object);
BEGIN
    this.f_jouter_FirstProcessor := l_jouter;
    Processor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FirstProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FirstProcessor__init_1__pO;
PROCEDURE FirstProcessor__new_1__pO*(l_jouter: Object): Object;
  VAR this: FirstProcessor;
BEGIN
    FirstProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FirstProcessor__init_1__pO(this, l_jouter);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FirstProcessor__new_1__pO;
PROCEDURE (VAR this: FirstProcessorDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
            jm_firstProcess_0__h(this.f_jouter_FirstProcessor);
            IF jr_exc # NIL THEN RETURN END;
END m_process_0__p_rV;

