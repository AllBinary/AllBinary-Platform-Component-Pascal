(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http.file.upload.media*)

(*jclass UploadMediaSingleton extends Object*)
TYPE
  UploadMediaSingleton* = POINTER TO UploadMediaSingletonDesc;
  UploadMediaSingletonDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_readerFileTypesHashMap*: Object;
    f_writerFileTypesHashMap*: Object;
  END;
VAR
  UploadMediaSingleton__sinit: BOOLEAN;
  UploadMediaSingleton__sv_uploadMedia*: Object;
PROCEDURE UploadMediaSingleton__sget_uploadMedia*(): Object; BEGIN UploadMediaSingleton__clinit(); RETURN UploadMediaSingleton__sv_uploadMedia END UploadMediaSingleton__sget_uploadMedia;
PROCEDURE UploadMediaSingleton__sset_uploadMedia*(v: Object): Object; BEGIN UploadMediaSingleton__clinit(); UploadMediaSingleton__sv_uploadMedia := v; RETURN v END UploadMediaSingleton__sset_uploadMedia;
PROCEDURE UploadMediaSingleton__clinit*();
BEGIN
    IF UploadMediaSingleton__sinit THEN RETURN END;
    UploadMediaSingleton__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UploadMediaSingleton__clinit;
PROCEDURE UploadMediaSingleton__initFields*(this: UploadMediaSingleton);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UploadMediaSingleton__initFields;
PROCEDURE UploadMediaSingleton__init_0__p*(this: UploadMediaSingleton);
  VAR
    l_hashMap: Object;
    l_set: Object;
    l_mediaDataNameArray: JObjArray;
    l_size: INTEGER;
    l_mediaDataName: Object;
    l_mediaData: Object;
    l_index: INTEGER;
    l_mediaIOUtil: Object;
    l_RESIZABLE_MEDIA: Object;
    l_readerFileTypes: JObjArray;
    l_writerFileTypes: JObjArray;
    l_stringBuffer: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UploadMediaSingleton__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_readerFileTypesHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_writerFileTypesHashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_hashMap := MediaData__s_toHashMap_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_set := jm_keySet_0__h__cHashMap(l_hashMap);
        IF jr_exc # NIL THEN RETURN END;
        l_mediaDataNameArray := jm_toArray_0__h__cSet(l_set);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_mediaDataNameArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_mediaDataName := jcast_String(l_mediaDataNameArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_mediaData := jcast_MediaData(jm_get_1__hT__cHashMap(l_hashMap, l_mediaDataName));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(this.f_readerFileTypesHashMap, jm_getName_0__h__cMediaData(l_mediaData), jm_getType_0__h__cMediaData(l_mediaData));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_mediaIOUtil := MediaIOUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_RESIZABLE_MEDIA := jgetf_RESIZABLE_MEDIA__cMediaTypeData(MediaTypeData__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_readerFileTypes := jm_getReaderFormatNames_0__h__cMediaIOUtil(l_mediaIOUtil);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_readerFileTypes)) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(this.f_readerFileTypesHashMap, l_readerFileTypes.a[l_index], l_RESIZABLE_MEDIA);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_writerFileTypes := jm_getWriterFormatNames_0__h__cMediaIOUtil(l_mediaIOUtil);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_writerFileTypes)) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(this.f_writerFileTypesHashMap, l_writerFileTypes.a[l_index], l_RESIZABLE_MEDIA);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_HTTPREQUEST__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Supported Media Readers: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cHashMap(this.f_readerFileTypesHashMap));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Writers: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cHashMap(this.f_writerFileTypesHashMap));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END UploadMediaSingleton__init_0__p;
PROCEDURE UploadMediaSingleton__new_0__p*(): Object;
  VAR this: UploadMediaSingleton;
BEGIN
    UploadMediaSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UploadMediaSingleton__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UploadMediaSingleton__new_0__p;
PROCEDURE UploadMediaSingleton__s_getInstance_0__p*(): Object;
BEGIN
    UploadMediaSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (UploadMediaSingleton__sget_uploadMedia() = NIL) THEN
            jr_setget(UploadMediaSingleton__sget_uploadMedia(), UploadMediaSingleton__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN UploadMediaSingleton__sget_uploadMedia();
    RETURN NIL;
END UploadMediaSingleton__s_getInstance_0__p;
PROCEDURE (VAR this: UploadMediaSingletonDesc) m_isReaderSupported_1__pT_rZ*(l_mediaFileType: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_containsKey_1__hT__cHashMap(this.f_readerFileTypesHashMap, l_mediaFileType);
    RETURN FALSE;
END m_isReaderSupported_1__pT_rZ;
PROCEDURE (VAR this: UploadMediaSingletonDesc) m_isWriterSupported_1__pT_rZ*(l_mediaFileType: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_containsKey_1__hT__cHashMap(this.f_readerFileTypesHashMap, l_mediaFileType);
    RETURN FALSE;
END m_isWriterSupported_1__pT_rZ;
PROCEDURE (VAR this: UploadMediaSingletonDesc) m_isSupported_1__pT_rZ*(l_mediaFileType: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN (UploadMediaSingleton__u_isReaderSupported_1__hT(this.jself, l_mediaFileType) & UploadMediaSingleton__u_isWriterSupported_1__hT(this.jself, l_mediaFileType));
    RETURN FALSE;
END m_isSupported_1__pT_rZ;
PROCEDURE (VAR this: UploadMediaSingletonDesc) m_isMedia_2__pTT_rZ*(l_mediaFileType: Object; l_aMediaType: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN (UploadMediaSingleton__u_isReaderMedia_2__hTT(this.jself, l_mediaFileType, l_aMediaType) & UploadMediaSingleton__u_isWriterMedia_2__hTT(this.jself, l_mediaFileType, l_aMediaType));
    RETURN FALSE;
END m_isMedia_2__pTT_rZ;
PROCEDURE (VAR this: UploadMediaSingletonDesc) m_isReaderMedia_2__pTT_rZ*(l_mediaFileType: Object; l_aMediaType: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN UploadMediaSingleton__u_isMedia_3__hTTO(this.jself, l_mediaFileType, l_aMediaType, this.f_readerFileTypesHashMap);
    RETURN FALSE;
END m_isReaderMedia_2__pTT_rZ;
PROCEDURE (VAR this: UploadMediaSingletonDesc) m_isWriterMedia_2__pTT_rZ*(l_mediaFileType: Object; l_aMediaType: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN UploadMediaSingleton__u_isMedia_3__hTTO(this.jself, l_mediaFileType, l_aMediaType, this.f_writerFileTypesHashMap);
    RETURN FALSE;
END m_isWriterMedia_2__pTT_rZ;
PROCEDURE (VAR this: UploadMediaSingletonDesc) m_isMedia_3__pTTO_rZ*(l_mediaFileType: Object; l_aMediaType: Object; l_hashMap: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_mediaType: Object;
BEGIN
        IF jm_containsKey_1__hT__cHashMap(l_hashMap, l_mediaFileType) THEN
            l_mediaType := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, l_mediaFileType));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (jm_compareTo_1__hT__cString(l_mediaType, l_aMediaType) = 0) THEN
                RETURN TRUE;
            ELSE
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isMedia_3__pTTO_rZ;

