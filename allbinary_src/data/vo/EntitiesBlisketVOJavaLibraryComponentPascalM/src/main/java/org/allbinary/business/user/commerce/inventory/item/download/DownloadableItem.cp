(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.item.download*)

(*jclass DownloadableItem extends Object*)
TYPE
  DownloadableItem* = POINTER TO DownloadableItemDesc;
  DownloadableItemDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_id*: Object;
    f_basicItemId*: Object;
    f_enabled*: Object;
    f_system*: Object;
    f_platform*: Object;
    f_specialName*: Object;
    f_version*: Object;
    f_changes*: Object;
    f_licenseFile*: Object;
    f_file*: Object;
    f_size*: Object;
    f_validTime*: Object;
    f_retries*: Object;
  END;
VAR
  DownloadableItem__sinit: BOOLEAN;
PROCEDURE DownloadableItem__clinit*();
BEGIN
    IF DownloadableItem__sinit THEN RETURN END;
    DownloadableItem__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DownloadableItem__clinit;
PROCEDURE DownloadableItem__initFields*(this: DownloadableItem);
BEGIN
END DownloadableItem__initFields;
PROCEDURE DownloadableItem__init_1__pT*(this: DownloadableItem; l_id: Object);
  VAR
    l_EMPTY_STRING: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DownloadableItem__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_EMPTY_STRING := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_id := jm_getNext_0__h__cProductIdGenerator(ProductIdGenerator__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_basicItemId := l_id;
        this.f_enabled := jgetf_YES__cEntryData(EntryData__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_system := jr_str("Java");
        IF jr_exc # NIL THEN RETURN END;
        this.f_platform := jr_str("Android");
        IF jr_exc # NIL THEN RETURN END;
        this.f_specialName := l_EMPTY_STRING;
        this.f_version := l_EMPTY_STRING;
        this.f_changes := l_EMPTY_STRING;
        this.f_licenseFile := l_EMPTY_STRING;
        this.f_file := l_EMPTY_STRING;
        this.f_size := Long__s_valueOf_1__hI(0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_validTime := Long__s_valueOf_1__hI(0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_retries := l_EMPTY_STRING;
END DownloadableItem__init_1__pT;
PROCEDURE DownloadableItem__new_1__pT*(l_id: Object): Object;
  VAR this: DownloadableItem;
BEGIN
    DownloadableItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownloadableItem__init_1__pT(this, l_id);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownloadableItem__new_1__pT;
PROCEDURE DownloadableItem__init_1__pO*(this: DownloadableItem; l_hashMap: Object);
  VAR
    l_value: Object;
    l_validTime: Object;
    l_totalYears: Object;
    l_totalMonths: Object;
    l_totalDays: Object;
    l_totalHours: Object;
    l_totalMinutes: Object;
    l_totalSeconds: Object;
    l_totalTime: LONGINT;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DownloadableItem__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_id := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_ID()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_basicItemId := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_ID__cBasicItemData(BasicItemData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_enabled := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_ENABLE__cEntryData(EntryData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_system := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_SYSTEM()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_platform := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_PLATFORM()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_specialName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_SPECIAL_NAME()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_version := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_VERSION()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_changes := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_CHANGES()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_licenseFile := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_LICENSE_FILE()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_file := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_FILE()));
        IF jr_exc # NIL THEN RETURN END;
        l_value := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_SIZE()));
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_value)) THEN
            this.f_size := Long__s_valueOf_1__hT(l_value);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_size := Long__new_1__hI(0);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_validTime := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_VALID_TIME()));
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_validTime)) THEN
            this.f_validTime := Long__s_valueOf_1__hT(l_validTime);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_totalYears := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_VALID_TIME_YEARS()));
            IF jr_exc # NIL THEN RETURN END;
            l_totalMonths := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_VALID_TIME_MONTHS()));
            IF jr_exc # NIL THEN RETURN END;
            l_totalDays := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_VALID_TIME_DAYS()));
            IF jr_exc # NIL THEN RETURN END;
            l_totalHours := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_VALID_TIME_HOURS()));
            IF jr_exc # NIL THEN RETURN END;
            l_totalMinutes := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_VALID_TIME_MINUTES()));
            IF jr_exc # NIL THEN RETURN END;
            l_totalSeconds := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_VALID_TIME_SECONDS()));
            IF jr_exc # NIL THEN RETURN END;
            l_totalTime := jm_getTotalTime_6__hTTTTTT__cTimeUtil(TimeUtil__s_getInstance_0__h(), l_totalYears, l_totalMonths, l_totalDays, l_totalHours, l_totalMinutes, l_totalSeconds);
            IF jr_exc # NIL THEN RETURN END;
            this.f_validTime := Long__new_1__hJ(l_totalTime);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_retries := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_RETRIES()));
        IF jr_exc # NIL THEN RETURN END;
END DownloadableItem__init_1__pO;
PROCEDURE DownloadableItem__new_1__pO*(l_hashMap: Object): Object;
  VAR this: DownloadableItem;
BEGIN
    DownloadableItem__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownloadableItem__init_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownloadableItem__new_1__pO;
PROCEDURE (VAR this: DownloadableItemDesc) m_toVector_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_calendar: Object;
    l_time: Object;
    l_values: Object;
BEGIN
        l_calendar := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_time := jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_values := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_values, DownloadableItem__u_getId_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_basicItemId);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, this.f_enabled);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_values, DownloadableItem__u_getSpecialName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_values, DownloadableItem__u_getVersion_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_values, DownloadableItem__u_getChanges_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_values, DownloadableItem__u_getSystem_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_values, DownloadableItem__u_getPlatform_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_values, DownloadableItem__u_getLicenseFile_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_values, DownloadableItem__u_getFile_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, jm_toString_0__h__cLong(DownloadableItem__u_getSize_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, jm_toString_0__h__cLong(DownloadableItem__u_getValidTime_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hO__cBasicArrayList(l_values, DownloadableItem__u_getRetries_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_add_1__hT__cBasicArrayList(l_values, l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_values;
    RETURN NIL;
END m_toVector_0__p_rO;
PROCEDURE (VAR this: DownloadableItemDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_values: Object;
    l_calendar: Object;
    l_time: Object;
BEGIN
        l_values := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, DownloadItemData__sget_ID(), DownloadableItem__u_getId_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_ID__cBasicItemData(BasicItemData__s_getInstance_0__h()), this.f_basicItemId);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_ENABLE__cEntryData(EntryData__s_getInstance_0__h()), this.f_enabled);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, DownloadItemData__sget_SYSTEM(), DownloadableItem__u_getSystem_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, DownloadItemData__sget_PLATFORM(), DownloadableItem__u_getPlatform_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, DownloadItemData__sget_SPECIAL_NAME(), DownloadableItem__u_getSpecialName_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, DownloadItemData__sget_VERSION(), DownloadableItem__u_getVersion_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, DownloadItemData__sget_CHANGES(), DownloadableItem__u_getChanges_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, DownloadItemData__sget_LICENSE_FILE(), DownloadableItem__u_getLicenseFile_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, DownloadItemData__sget_FILE(), DownloadableItem__u_getFile_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, DownloadItemData__sget_SIZE(), jm_toString_0__h__cLong(DownloadableItem__u_getSize_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, DownloadItemData__sget_VALID_TIME(), jm_toString_0__h__cLong(DownloadableItem__u_getValidTime_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTO__cHashMap(l_values, DownloadItemData__sget_RETRIES(), DownloadableItem__u_getRetries_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_calendar := Calendar__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_time := String__new_1__hT(jm_toString_0__h__cLong(Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar))));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_values, jgetf_LASTMODIFIED__cEntryData(EntryData__s_getInstance_0__h()), l_time);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_values;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: DownloadableItemDesc) m_getId_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_id;
    RETURN NIL;
END m_getId_0__p_rT;
PROCEDURE (VAR this: DownloadableItemDesc) m_getSystem_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_system;
    RETURN NIL;
END m_getSystem_0__p_rT;
PROCEDURE (VAR this: DownloadableItemDesc) m_getPlatform_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_platform;
    RETURN NIL;
END m_getPlatform_0__p_rT;
PROCEDURE (VAR this: DownloadableItemDesc) m_getSpecialName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_specialName;
    RETURN NIL;
END m_getSpecialName_0__p_rT;
PROCEDURE (VAR this: DownloadableItemDesc) m_getVersion_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_version;
    RETURN NIL;
END m_getVersion_0__p_rT;
PROCEDURE (VAR this: DownloadableItemDesc) m_getChanges_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_changes;
    RETURN NIL;
END m_getChanges_0__p_rT;
PROCEDURE (VAR this: DownloadableItemDesc) m_getLicenseFile_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_licenseFile;
    RETURN NIL;
END m_getLicenseFile_0__p_rT;
PROCEDURE (VAR this: DownloadableItemDesc) m_getFile_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_file;
    RETURN NIL;
END m_getFile_0__p_rT;
PROCEDURE (VAR this: DownloadableItemDesc) m_getSize_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_size;
    RETURN NIL;
END m_getSize_0__p_rO;
PROCEDURE (VAR this: DownloadableItemDesc) m_getValidTime_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_validTime;
    RETURN NIL;
END m_getValidTime_0__p_rO;
PROCEDURE (VAR this: DownloadableItemDesc) m_getRetries_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_retries;
    RETURN NIL;
END m_getRetries_0__p_rT;

