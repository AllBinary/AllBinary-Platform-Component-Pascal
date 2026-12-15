(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image*)

(*jclass ImageCacheBase extends Object*)
TYPE
  ImageCacheBase* = POINTER TO ImageCacheBaseDesc;
  ImageCacheBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_imageFactory*: Object;
    f_hashtable*: Object;
    f_SIZE*: INTEGER;
    f_widths*: JIntArray;
    f_heights*: JIntArray;
    f_listOfList*: JObjArray;
    f_availableListOfList*: JObjArray;
    f_volume*: INTEGER;
    f_nextIndex*: INTEGER;
  END;
VAR
  ImageCacheBase__sinit: BOOLEAN;
PROCEDURE ImageCacheBase__clinit*();
BEGIN
    IF ImageCacheBase__sinit THEN RETURN END;
    ImageCacheBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageCacheBase__clinit;
PROCEDURE ImageCacheBase__initFields*(this: ImageCacheBase);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageFactory := ImageFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_SIZE := 128;
    this.f_widths := jr_newIntArray(this.f_SIZE);
    IF jr_exc # NIL THEN RETURN END;
    this.f_heights := jr_newIntArray(this.f_SIZE);
    IF jr_exc # NIL THEN RETURN END;
    this.f_listOfList := jr_newObjArray(this.f_SIZE);
    IF jr_exc # NIL THEN RETURN END;
    this.f_availableListOfList := jr_newObjArray(this.f_SIZE);
    IF jr_exc # NIL THEN RETURN END;
    this.f_volume := 0;
    this.f_nextIndex := 0;
END ImageCacheBase__initFields;
PROCEDURE ImageCacheBase__init_0__p*(this: ImageCacheBase);
  VAR
    l_index: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageCacheBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(this.f_listOfList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_listOfList.a[l_index] := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(this.f_availableListOfList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_availableListOfList.a[l_index] := BasicArrayListD__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END ImageCacheBase__init_0__p;
PROCEDURE ImageCacheBase__new_0__p*(): Object;
  VAR this: ImageCacheBase;
BEGIN
    ImageCacheBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageCacheBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageCacheBase__new_0__p;
PROCEDURE (VAR this: ImageCacheBaseDesc) m_getImage_1__pO_rO*(l_resourceId: Object): Object, EXTENSIBLE;
  VAR
    l_imageCanBeNull: Object;
BEGIN
        l_imageCanBeNull := jm_get_1__hO__cABHashtable(this.f_hashtable, l_resourceId);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_imageCanBeNull = NIL) THEN
            RETURN NullImage__sget_NULL_IMAGE();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_Image(l_imageCanBeNull);
    RETURN NIL;
END m_getImage_1__pO_rO;
PROCEDURE (VAR this: ImageCacheBaseDesc) m_releaseAll_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := (jr_alen(this.f_listOfList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_clear_0__h__cBasicArrayList(this.f_availableListOfList.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            jm_addAllList_1__hO__cBasicArrayList(this.f_availableListOfList.a[l_index], this.f_listOfList.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("ImageCache: ")), ImageCacheBase__u_toString_0__h(this.jself))), this.jself, jr_str("releaseAll"));
        IF jr_exc # NIL THEN RETURN END;
END m_releaseAll_0__p_rV;
PROCEDURE (VAR this: ImageCacheBaseDesc) m_getIndexWH_2__pII_rI*(l_width: INTEGER; l_height: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_foundIndex: INTEGER;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_foundIndex := (-1);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_size := jr_alen(this.f_widths);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN 0 END;
            IF ((this.f_widths.a[l_index] = l_width) & (this.f_heights.a[l_index] = l_height)) THEN
                l_foundIndex := l_index;
                RETURN l_foundIndex;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_foundIndex;
    RETURN 0;
END m_getIndexWH_2__pII_rI;
PROCEDURE (VAR this: ImageCacheBaseDesc) m_getFromAvailable_3__pIII_rO*(l_foundIndex: INTEGER; l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
  VAR
    l_list: Object;
BEGIN
        IF (l_foundIndex # (-1)) THEN
            IF (jm_size_0__h__cBasicArrayList(this.f_availableListOfList.a[l_foundIndex]) > 0) THEN
                l_list := this.f_availableListOfList.a[l_foundIndex];
                RETURN jcast_Image(jm_removeAt_1__hI__cBasicArrayList(l_list, (jm_size_0__h__cBasicArrayList(l_list) - 1)));
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullImage__sget_NULL_IMAGE();
    RETURN NIL;
END m_getFromAvailable_3__pIII_rO;
PROCEDURE (VAR this: ImageCacheBaseDesc) m_get_3__pTII_rO*(l_caller: Object; l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_get_3__pTII_rO;
PROCEDURE (VAR this: ImageCacheBaseDesc) m_getWithKey_1__pO_rO*(l_key: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getWithKey_1__pO_rO;
PROCEDURE (VAR this: ImageCacheBaseDesc) m_createImage_3__pTII_rO*(l_caller: Object; l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jm_createImage_3__hTII__cImageFactory(this.f_imageFactory, l_caller, l_width, l_height);
    RETURN NIL;
END m_createImage_3__pTII_rO;
PROCEDURE (VAR this: ImageCacheBaseDesc) m_createImageFromInputStream_2__pOO_rO*(l_key: Object; l_inputStream: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_createImageFromInputStream_2__hOO__cImageFactory(this.f_imageFactory, l_key, l_inputStream);
    RETURN NIL;
END m_createImageFromInputStream_2__pOO_rO;
PROCEDURE (VAR this: ImageCacheBaseDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_width: INTEGER;
    l_height: INTEGER;
    l_total: INTEGER;
    l_totalAvailable: INTEGER;
    l_index: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := (this.f_nextIndex - 1);
        IF jr_exc # NIL THEN RETURN NIL END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_width := this.f_widths.a[l_index];
            l_height := this.f_heights.a[l_index];
            l_total := jm_size_0__h__cBasicArrayList(this.f_listOfList.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_totalAvailable := jm_size_0__h__cBasicArrayList(this.f_availableListOfList.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" w: "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_width);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" h: "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_height);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_TOTAL_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_total);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" available: "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_totalAvailable);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: ImageCacheBaseDesc) m_getHashtableP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_hashtable;
    RETURN NIL;
END m_getHashtableP_0__p_rO;
PROCEDURE (VAR this: ImageCacheBaseDesc) m_init_1__pO_rV*(l_image: Object), EXTENSIBLE;
BEGIN
END m_init_1__pO_rV;
PROCEDURE (VAR this: ImageCacheBaseDesc) m_initProgress_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_initProgress_0__p_rV;

