(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.media*)

(*jclass MediaUtil extends Object*)
TYPE
  MediaUtil* = POINTER TO MediaUtilDesc;
  MediaUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  MediaUtil__sinit: BOOLEAN;
  MediaUtil__sv_instance*: Object;
PROCEDURE MediaUtil__sget_instance*(): Object; BEGIN MediaUtil__clinit(); RETURN MediaUtil__sv_instance END MediaUtil__sget_instance;
PROCEDURE MediaUtil__sset_instance*(v: Object): Object; BEGIN MediaUtil__clinit(); MediaUtil__sv_instance := v; RETURN v END MediaUtil__sset_instance;
PROCEDURE MediaUtil__clinit*();
BEGIN
    IF MediaUtil__sinit THEN RETURN END;
    MediaUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MediaUtil__sv_instance := MediaUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MediaUtil__clinit;
PROCEDURE MediaUtil__initFields*(this: MediaUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MediaUtil__initFields;
PROCEDURE MediaUtil__s_getInstance_0__p*(): Object;
BEGIN
    MediaUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MediaUtil__sget_instance();
    RETURN NIL;
END MediaUtil__s_getInstance_0__p;
PROCEDURE MediaUtil__init_0__p*(this: MediaUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MediaUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MediaUtil__init_0__p;
PROCEDURE MediaUtil__new_0__p*(): Object;
  VAR this: MediaUtil;
BEGIN
    MediaUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MediaUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MediaUtil__new_0__p;
PROCEDURE (VAR this: MediaUtilDesc) m_saveImageFile_6__pOTTOII_rV*(l_originalImageFile: Object; l_newImageFileName: Object; l_category: Object; l_mediaData: Object; l_newWidth: INTEGER; l_newHeight: INTEGER), EXTENSIBLE;
  VAR
    l_bufferedImage: Object;
    l_hashMap: Object;
    l_imageFile: Object;
    l_imageUtil: Object;
    l_newBufferedImage: Object;
    l_isWritten: BOOLEAN;
    l_commonLabels: Object;
    l_stringBuffer: Object;
BEGIN
        IF ((l_originalImageFile = NIL) OR (~jm_isFile_0__h__cAbFile(l_originalImageFile))) THEN
            jr_throw(Exception__new_1__hT(jr_str("Original Image File Does Not Exist.")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_bufferedImage := ImageIOUtil__s_read_1__hO(l_originalImageFile);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_bufferedImage = NIL) THEN
            jr_throw(Exception__new_1__hT(jr_str("Unable to find ImageReader for this file.")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_hashMap := MediaUtil__u_getImageBufferPropertyHashMap_1__hO(this.jself, l_bufferedImage);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Image Properties: "), jm_toString_0__h__cHashMap(l_hashMap)), this.jself, jr_str("saveImageFile()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_imageFile := AbFile__s_createAbFile_1__hT(jr_concat(l_category, l_newImageFileName));
        IF jr_exc # NIL THEN RETURN END;
        jm_createNewFile_0__h__cAbFile(l_imageFile);
        IF jr_exc # NIL THEN RETURN END;
        l_imageUtil := ImageUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_newBufferedImage := jm_createBufferedImageForSave_3__hOII__cImageUtil(l_imageUtil, l_bufferedImage, l_newWidth, l_newHeight);
        IF jr_exc # NIL THEN RETURN END;
        l_isWritten := ImageIOUtil__s_write_3__hOTO(jcast_RenderedImage(l_newBufferedImage), jm_getName_0__h__cMediaData(l_mediaData), l_imageFile);
        IF jr_exc # NIL THEN RETURN END;
        IF (~l_isWritten) THEN
            jr_throw(Exception__new_1__hT(jr_str("Unable to write.")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_commonLabels := CommonLabels__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Get Path: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_originalImageFile));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nNewImageFileName: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_newImageFileName);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nCategory: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_category);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nSave File Type: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cMediaData(l_mediaData));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nNew")), jgetf_WIDTH_LABEL__cCommonLabels(l_commonLabels));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_newWidth);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nNew")), jgetf_HEIGHT_LABEL__cCommonLabels(l_commonLabels));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_newHeight);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nFile Length: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendlong_1__hI__cStringMaker(l_stringBuffer, jm_length_0__h__cAbFile(l_originalImageFile));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nNew File Length: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendlong_1__hI__cStringMaker(l_stringBuffer, jm_length_0__h__cAbFile(l_imageFile));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("saveImageFile()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_saveImageFile_6__pOTTOII_rV;
PROCEDURE MediaUtil__s_getImageBufferPropertyHashMap_1__pO*(l_bufferedImage: Object): Object;
  VAR
    l_hashMap: Object;
    l_propertyStringArray: JObjArray;
    l_propertyObject: Object;
    l_index: INTEGER;
BEGIN
    MediaUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_propertyStringArray := jm_getPropertyNames_0__h__cBufferedImage(l_bufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_propertyStringArray # NIL) THEN
            l_index := 0;
            WHILE (l_index < jr_alen(l_propertyStringArray)) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                l_propertyObject := jm_getProperty_1__hT__cBufferedImage(l_bufferedImage, l_propertyStringArray.a[l_index]);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_2__hTT__cHashMap(l_hashMap, l_propertyStringArray.a[l_index], jm_toString_0__h__cObject(l_propertyObject));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END MediaUtil__s_getImageBufferPropertyHashMap_1__pO;

