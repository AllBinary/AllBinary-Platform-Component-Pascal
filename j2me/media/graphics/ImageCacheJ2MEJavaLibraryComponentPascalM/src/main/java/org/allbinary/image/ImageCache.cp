(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image*)

(*jclass ImageCache extends ImageCacheBase*)
TYPE
  ImageCache* = POINTER TO ImageCacheDesc;
  ImageCacheDesc* = EXTENSIBLE RECORD (ImageCacheBaseDesc)
    f_commonStrings*: Object;
    f_tsUtil*: Object;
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
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tsUtil := TsUtil__s_getInstance_0__h();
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
PROCEDURE (VAR this: ImageCacheDesc) m_addListener_1__pO_rV*(l_renderer: Object), EXTENSIBLE;
BEGIN
END m_addListener_1__pO_rV;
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
PROCEDURE (VAR this: ImageCacheDesc) m_get_3__pTII_rO*(l_caller: Object; l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
  VAR
    l_foundIndex: INTEGER;
    l_image: Object;
    l_widths: JIntArray;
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
            l_widths := this.f_widths;
            IF (this.f_nextIndex > (jr_alen(l_widths) - 1)) THEN
                IF (l_foundIndex = (-1)) THEN
                    l_foundIndex := this.f_nextIndex;
                    l_widths.a[this.f_nextIndex] := l_width;
                    this.f_heights.a[this.f_nextIndex] := l_height;
                    this.f_nextIndex := this.f_nextIndex + 1;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_add_1__hO__cBasicArrayList(this.f_listOfList.a[l_foundIndex], l_image);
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
    l_resourceUtil: Object;
    l_resourceInputStream: Object;
    l_e: Object;
    jres_N77847: Object;
    jexc_N77847: Object;
    jtbrk_N77847: BOOLEAN;
    jtcont_N77847: BOOLEAN;
  PROCEDURE jtry_N77847();
  BEGIN
                l_image := ImageCache__u_createImageFromInputStream_2__hOO(this.jself, l_key, l_resourceInputStream);
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N77847;
BEGIN
        l_image := ImageCache__u_getImage_1__hO(this.jself, l_key);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_image = NullImage__sget_NULL_IMAGE()) THEN
            l_resourceUtil := ResourceUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_resourceInputStream := jm_getResourceAsStream_1__hT__cResourceUtil(l_resourceUtil, jcast_String(l_key));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_resourceInputStream = NIL) THEN
                jr_throw(RuntimeException__new_1__hT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Image resource is not available for key: ")), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_key)))));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jtbrk_N77847 := FALSE; jtcont_N77847 := FALSE; jres_N77847 := NIL;
            jtry_N77847(); jres_N77847 := jr_takeExc();
            IF jres_N77847 # NIL THEN
                jexc_N77847 := jr_excObj(jres_N77847);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_Exception(jexc_N77847) THEN
                    l_e := jexc_N77847;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Exception: Trying Again After GC"), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("InputStream: ")), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_resourceInputStream))), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_gc_0__h__cTsUtil(this.f_tsUtil);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_gc_0__h__cTsUtil(this.f_tsUtil);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, Memory__s_getInfo_0__h(), this.jself, jgetf_GET__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN NIL END;
                Thread__s_sleep_1__hI(100);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_image := ImageCache__u_createImageFromInputStream_2__hOO(this.jself, l_key, l_resourceInputStream);
                IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    jr_throw(jres_N77847);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF J2MEUtil__s_isHTML_0__h() THEN
            ELSE
                jm_close_0__h__cInputStream(l_resourceInputStream);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hOO__cABHashtable(this.f_hashtable, l_key, l_image);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_image;
    RETURN NIL;
END m_getWithKey_1__pO_rO;
PROCEDURE (VAR this: ImageCacheDesc) m_loadImageForAnimation_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_loadImageForAnimation_0__p_rV;
PROCEDURE (VAR this: ImageCacheDesc) m_progressEnded_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_progressEnded_0__p_rV;
PROCEDURE (VAR this: ImageCacheDesc) m_runTask_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_runTask_0__p_rV;
PROCEDURE (VAR this: ImageCacheDesc) m_isLazy_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isLazy_0__p_rZ;

