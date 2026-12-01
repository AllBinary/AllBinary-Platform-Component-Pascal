(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.item.download*)

(*jclass DownloadableItemView extends Object implements DomNodeInterface*)
TYPE
  DownloadableItemView* = POINTER TO DownloadableItemViewDesc;
  DownloadableItemViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_downloadableItem*: Object;
  END;
VAR
  DownloadableItemView__sinit: BOOLEAN;
PROCEDURE DownloadableItemView__clinit*();
BEGIN
    IF DownloadableItemView__sinit THEN RETURN END;
    DownloadableItemView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DownloadableItemView__clinit;
PROCEDURE DownloadableItemView__initFields*(this: DownloadableItemView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DownloadableItemView__initFields;
PROCEDURE DownloadableItemView__init_1__pO*(this: DownloadableItemView; l_downloadableItem: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DownloadableItemView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_downloadableItem := l_downloadableItem;
END DownloadableItemView__init_1__pO;
PROCEDURE DownloadableItemView__new_1__pO*(l_downloadableItem: Object): Object;
  VAR this: DownloadableItemView;
BEGIN
    DownloadableItemView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownloadableItemView__init_1__pO(this, l_downloadableItem);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownloadableItemView__new_1__pO;
PROCEDURE (VAR this: DownloadableItemViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_totalTime: LONGINT;
    l_calendar: Object;
    l_year: INTEGER;
    l_month: INTEGER;
    l_day: INTEGER;
    l_hour: INTEGER;
    l_minute: INTEGER;
    l_second: INTEGER;
    l_yearDelta: INTEGER;
    l_monthDelta: INTEGER;
    l_dayDelta: INTEGER;
    l_hourDelta: INTEGER;
    l_minuteDelta: INTEGER;
    l_secondDelta: INTEGER;
    l_keySet: Object;
    l_node: Object;
    l_stringUtil: Object;
    l_nameArray: JObjArray;
    l_size: INTEGER;
    l_name: Object;
    l_value: Object;
    l_index: INTEGER;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRODUCTSEARCHLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := jm_toHashMap_0__h__cDownloadableItem(this.f_downloadableItem);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_totalTime := jm_longValue_0__h__cLong(jm_getValidTime_0__h__cDownloadableItem(this.f_downloadableItem));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_calendar := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_year := jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_YEAR());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_month := jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_MONTH());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_day := jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_DAY_OF_MONTH());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hour := jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_HOUR());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_minute := jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_MINUTE());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_second := jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_SECOND());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setTimeInMillis_1__hJ__cCalendar(l_calendar, (jm_getTimeInMillis_0__h__cCalendar(l_calendar) + l_totalTime));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_yearDelta := jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_YEAR());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_monthDelta := jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_MONTH());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_dayDelta := jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_DAY_OF_MONTH());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hourDelta := jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_HOUR());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_minuteDelta := jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_MINUTE());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_secondDelta := jm_get_1__hI__cCalendar(l_calendar, Calendar__sget_SECOND());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_hashMap, DownloadItemData__sget_VALID_TIME_YEARS(), Integer__s_valueOf_1__hI((l_yearDelta - l_year)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_hashMap, DownloadItemData__sget_VALID_TIME_MONTHS(), Integer__s_valueOf_1__hI((l_monthDelta - l_month)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_hashMap, DownloadItemData__sget_VALID_TIME_DAYS(), Integer__s_valueOf_1__hI((l_dayDelta - l_day)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_hashMap, DownloadItemData__sget_VALID_TIME_HOURS(), Integer__s_valueOf_1__hI((l_hourDelta - l_hour)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_hashMap, DownloadItemData__sget_VALID_TIME_MINUTES(), Integer__s_valueOf_1__hI((l_minuteDelta - l_minute)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_hashMap, DownloadItemData__sget_VALID_TIME_SECONDS(), Integer__s_valueOf_1__hI((l_secondDelta - l_second)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keySet := jm_keySet_0__h__cHashMap(l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := jm_createElement_1__hT__cDocument(l_document, DownloadItemData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_nameArray := jm_toArray_0__h__cSet(l_keySet);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_nameArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_name := jcast_String(l_nameArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, l_name));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, l_value);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, l_name, l_value));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: DownloadableItemViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: DownloadableItemViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_view_0__p_rT;

