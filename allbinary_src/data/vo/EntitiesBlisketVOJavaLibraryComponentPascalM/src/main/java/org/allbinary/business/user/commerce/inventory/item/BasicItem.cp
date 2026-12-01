(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.item*)

(*jclass BasicItem extends Object implements ItemInterface*)
TYPE
  BasicItem* = POINTER TO BasicItemDesc;
  BasicItemDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_basicItemData*: Object;
    f_itemId*: Object;
    f_number*: Object;
    f_inBaskets*: Object;
    f_weight*: Object;
    f_enabled*: Object;
    f_newOrUsed*: Object;
    f_summary*: Object;
    f_distributor*: Object;
    f_idUsedByDistributor*: Object;
    f_producedBy*: Object;
    f_productionDate*: Object;
    f_startProductionDate*: Object;
    f_description*: Object;
    f_keywords*: Object;
    f_category*: Object;
    f_type*: Object;
    f_smallImage*: Object;
    f_mediumImage*: Object;
    f_largeImage*: Object;
    f_price*: Object;
    f_comment*: Object;
    f_customs*: Object;
    f_downloads*: Object;
    f_groups*: Object;
    f_options*: Object;
    f_permissions*: Object;
    f_specials*: Object;
    f_downloadable*: BOOLEAN;
    f_timeEntered*: Object;
    f_lastModified*: Object;
  END;
VAR
  BasicItem__sinit: BOOLEAN;
PROCEDURE BasicItem__clinit*();
BEGIN
    IF BasicItem__sinit THEN RETURN END;
    BasicItem__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicItem__clinit;
PROCEDURE BasicItem__initFields*(this: BasicItem);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicItem__initFields;
PROCEDURE BasicItem__init_1__pO*(this: BasicItem; l_itemHashMap: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicItem__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRODUCTSEARCHLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jr_str("Constructor(HashMap)"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_itemId := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_ID__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_number := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_NUMBER__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_inBaskets := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_INBASKETS__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_weight := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_WEIGHT__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_enabled := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_ENABLE__cEntryData(EntryData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_newOrUsed := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_NEWORUSED__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_summary := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_SUMMARY__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_distributor := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_DISTRIBUTOR__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_idUsedByDistributor := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_IDUSEDBYDISTRIBUTOR__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_producedBy := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_PRODUCEDBY__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_productionDate := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_PRODUCTIONDATE__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_startProductionDate := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_STARTPRODUCTIONDATE__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_description := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_DESCRIPTION__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_keywords := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_KEYWORDS__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_category := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_CATEGORY__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_type := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_TYPE__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_smallImage := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_SMALLIMAGE__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_mediumImage := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_MEDIUMIMAGE__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_largeImage := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_LARGEIMAGE__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeEntered := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_TIMECREATED__cEntryData(EntryData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_lastModified := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_price := Money__new_1__hT(jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_PRICE__cBasicItemData(BasicItem__uget_basicItemData(this)))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_comment := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_COMMENT__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_customs := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_CUSTOMS__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        BasicItem__u_setDownloads_1__hT(this, jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_DOWNLOADS__cBasicItemData(BasicItem__uget_basicItemData(this)))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_groups := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_GROUPS__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_options := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_OPTIONS__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_permissions := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_PERMISSIONS__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_specials := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, jgetf_SPECIALS__cBasicItemData(BasicItem__uget_basicItemData(this))));
        IF jr_exc # NIL THEN RETURN END;
END BasicItem__init_1__pO;
PROCEDURE BasicItem__new_1__pO*(l_itemHashMap: Object): Object;
  VAR this: BasicItem;
BEGIN
    BasicItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicItem__init_1__pO(this, l_itemHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicItem__new_1__pO;
PROCEDURE BasicItem__init_0__p*(this: BasicItem);
  VAR
    l_EMPTY: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicItem__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRODUCTSEARCHLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_EMPTY := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_itemId := jm_getNext_0__h__cProductIdGenerator(ProductIdGenerator__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_number := jgetf_ZERO__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_inBaskets := l_EMPTY;
        this.f_weight := l_EMPTY;
        this.f_enabled := l_EMPTY;
        this.f_newOrUsed := l_EMPTY;
        this.f_summary := l_EMPTY;
        this.f_distributor := l_EMPTY;
        this.f_idUsedByDistributor := l_EMPTY;
        this.f_producedBy := l_EMPTY;
        this.f_productionDate := l_EMPTY;
        this.f_startProductionDate := l_EMPTY;
        this.f_description := l_EMPTY;
        this.f_keywords := l_EMPTY;
        this.f_category := l_EMPTY;
        this.f_type := l_EMPTY;
        this.f_smallImage := l_EMPTY;
        this.f_mediumImage := l_EMPTY;
        this.f_largeImage := l_EMPTY;
        this.f_timeEntered := l_EMPTY;
        this.f_lastModified := l_EMPTY;
        this.f_price := Money__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_comment := l_EMPTY;
        this.f_customs := l_EMPTY;
        BasicItem__u_setDownloads_1__hT(this, l_EMPTY);
        IF jr_exc # NIL THEN RETURN END;
        this.f_groups := l_EMPTY;
        this.f_options := l_EMPTY;
        this.f_permissions := l_EMPTY;
        this.f_specials := l_EMPTY;
END BasicItem__init_0__p;
PROCEDURE BasicItem__new_0__p*(): Object;
  VAR this: BasicItem;
BEGIN
    BasicItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicItem__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicItem__new_0__p;
PROCEDURE (VAR this: BasicItemDesc) m_setId_1__pT_rV*(l_itemId: Object), EXTENSIBLE;
BEGIN
        this.f_itemId := l_itemId;
END m_setId_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setNumber_1__pT_rV*(l_number: Object), EXTENSIBLE;
BEGIN
        this.f_number := l_number;
END m_setNumber_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setInBaskets_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_inBaskets := l_value;
END m_setInBaskets_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setWeight_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_weight := l_value;
END m_setWeight_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setNewOrUsed_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_newOrUsed := l_value;
END m_setNewOrUsed_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setSummary_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_summary := l_value;
END m_setSummary_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setDistributor_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_distributor := l_value;
END m_setDistributor_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setIdUsedByDistributor_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_idUsedByDistributor := l_value;
END m_setIdUsedByDistributor_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setProducedBy_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_producedBy := l_value;
END m_setProducedBy_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setProductionDate_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_productionDate := l_value;
END m_setProductionDate_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setStartProductionDate_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_startProductionDate := l_value;
END m_setStartProductionDate_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setDescription_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_description := l_value;
END m_setDescription_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setKeywords_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_keywords := l_value;
END m_setKeywords_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setCategory_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_category := l_value;
END m_setCategory_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setType_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_type := l_value;
END m_setType_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setSmallImage_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_smallImage := l_value;
END m_setSmallImage_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setMediumImage_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_mediumImage := l_value;
END m_setMediumImage_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setLargeImage_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_largeImage := l_value;
END m_setLargeImage_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setTimeEntered_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_timeEntered := l_value;
END m_setTimeEntered_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setLastModified_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_lastModified := l_value;
END m_setLastModified_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setPrice_1__pO_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_price := l_value;
END m_setPrice_1__pO_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setComment_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_comment := l_value;
END m_setComment_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setCustoms_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_customs := l_value;
END m_setCustoms_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setDownloads_1__pT_rV*(l_value: Object), EXTENSIBLE;
  VAR
    l_downloadInteger: Object;
BEGIN
        this.f_downloads := l_value;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_downloads)) THEN
            l_downloadInteger := Integer__s_valueOf_1__hT(this.f_downloads);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_intValue_0__h__cInteger(l_downloadInteger) # 0) THEN
                BasicItem__u_setDownloadable_1__hZ(this.jself, TRUE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setDownloads_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setGroups_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_groups := l_value;
END m_setGroups_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setOptions_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_options := l_value;
END m_setOptions_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setPermissions_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_permissions := l_value;
END m_setPermissions_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setSpecials_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_specials := l_value;
END m_setSpecials_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_setEnabled_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_enabled := l_value;
END m_setEnabled_1__pT_rV;
PROCEDURE (VAR this: BasicItemDesc) m_getId_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_itemId;
    RETURN NIL;
END m_getId_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getNumber_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_number;
    RETURN NIL;
END m_getNumber_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getInBaskets_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_inBaskets;
    RETURN NIL;
END m_getInBaskets_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getWeight_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_weight;
    RETURN NIL;
END m_getWeight_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getNewOrUsed_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_newOrUsed;
    RETURN NIL;
END m_getNewOrUsed_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getSummary_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_summary;
    RETURN NIL;
END m_getSummary_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getDistributor_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_distributor;
    RETURN NIL;
END m_getDistributor_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getIdUsedByDistributor_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_idUsedByDistributor;
    RETURN NIL;
END m_getIdUsedByDistributor_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getProducedBy_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_producedBy;
    RETURN NIL;
END m_getProducedBy_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getProductionDate_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_productionDate;
    RETURN NIL;
END m_getProductionDate_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getStartProductionDate_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_startProductionDate;
    RETURN NIL;
END m_getStartProductionDate_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getDescription_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_description;
    RETURN NIL;
END m_getDescription_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getKeywords_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_keywords;
    RETURN NIL;
END m_getKeywords_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getCategory_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_category;
    RETURN NIL;
END m_getCategory_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getType_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_type;
    RETURN NIL;
END m_getType_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getSmallImage_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_smallImage;
    RETURN NIL;
END m_getSmallImage_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getMediumImage_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_mediumImage;
    RETURN NIL;
END m_getMediumImage_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getLargeImage_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_largeImage;
    RETURN NIL;
END m_getLargeImage_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getTimeEntered_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_timeEntered;
    RETURN NIL;
END m_getTimeEntered_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getLastModified_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_lastModified;
    RETURN NIL;
END m_getLastModified_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getPrice_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_price;
    RETURN NIL;
END m_getPrice_0__p_rO;
PROCEDURE (VAR this: BasicItemDesc) m_getComment_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_comment;
    RETURN NIL;
END m_getComment_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getCustoms_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_customs;
    RETURN NIL;
END m_getCustoms_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getDownloads_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_downloads;
    RETURN NIL;
END m_getDownloads_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getGroups_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_groups;
    RETURN NIL;
END m_getGroups_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getOptions_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_options;
    RETURN NIL;
END m_getOptions_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getPermissions_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_permissions;
    RETURN NIL;
END m_getPermissions_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getSpecials_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_specials;
    RETURN NIL;
END m_getSpecials_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_setDownloadable_1__pZ_rV*(l_downloadable: BOOLEAN), EXTENSIBLE;
BEGIN
        this.f_downloadable := l_downloadable;
END m_setDownloadable_1__pZ_rV;
PROCEDURE (VAR this: BasicItemDesc) m_isDownloadable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_downloadable;
    RETURN FALSE;
END m_isDownloadable_0__p_rZ;
PROCEDURE (VAR this: BasicItemDesc) m_getEnabled_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_enabled;
    RETURN NIL;
END m_getEnabled_0__p_rT;
PROCEDURE (VAR this: BasicItemDesc) m_getTotal_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_itemTotal: Object;
BEGIN
        l_itemTotal := Money__new_1__hO(this.f_price);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_multiply_1__hI__cMoney(l_itemTotal, jm_intValue_0__h__cInteger(Integer__new_1__hT(this.f_number)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_itemTotal;
    RETURN NIL;
END m_getTotal_0__p_rO;
PROCEDURE (VAR this: BasicItemDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_calendar: Object;
    l_time: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRODUCTSEARCHLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toHashMap"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_ID__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_itemId);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_NUMBER__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_number);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_INBASKETS__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_inBaskets);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_WEIGHT__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_weight);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_ENABLE__cEntryData(EntryData__s_getInstance_0__h()), this.f_enabled);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_NEWORUSED__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_newOrUsed);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_SUMMARY__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_summary);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_DISTRIBUTOR__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_distributor);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_IDUSEDBYDISTRIBUTOR__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_idUsedByDistributor);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_PRODUCEDBY__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_producedBy);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_PRODUCTIONDATE__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_productionDate);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_STARTPRODUCTIONDATE__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_startProductionDate);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_DESCRIPTION__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_description);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_KEYWORDS__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_keywords);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_CATEGORY__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_category);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_TYPE__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_type);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_SMALLIMAGE__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_smallImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_MEDIUMIMAGE__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_mediumImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_LARGEIMAGE__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_largeImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_calendar := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_time := jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h()), l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_PRICE__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), jm_toString_0__h__cMoney(this.f_price));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_COMMENT__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_comment);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_CUSTOMS__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_customs);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_hashMap, jgetf_DOWNLOADS__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), BasicItem__u_getDownloads_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_GROUPS__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_groups);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_OPTIONS__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_options);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_PERMISSIONS__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_permissions);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_SPECIALS__cBasicItemData(BasicItem__uget_basicItemData(this.jself)), this.f_specials);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: BasicItemDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_values: Object;
    l_calendar: Object;
    l_time: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRODUCTSEARCHLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toVector"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_values := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_itemId);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_number);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_inBaskets);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_weight);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_enabled);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_newOrUsed);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_summary);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_distributor);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_idUsedByDistributor);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_producedBy);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_productionDate);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_startProductionDate);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_description);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_keywords);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_category);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_type);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_values, BasicItem__u_getSmallImage_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_values, BasicItem__u_getMediumImage_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_values, BasicItem__u_getLargeImage_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_calendar := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_time := jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, jm_toString_0__h__cMoney(this.f_price));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_comment);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_customs);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_values, BasicItem__u_getDownloads_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_groups);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_options);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_permissions);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_specials);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_values;
    RETURN NIL;
END m_toVector_0__p_rO;
PROCEDURE (VAR this: BasicItemDesc) m_getKey_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN BasicItem__u_getId_0__h(this.jself);
    RETURN NIL;
END m_getKey_0__p_rO;

