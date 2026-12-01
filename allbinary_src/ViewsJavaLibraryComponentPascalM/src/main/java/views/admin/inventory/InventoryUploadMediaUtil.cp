(* Generated Code Do Not Modify *)
(*jpackage views.admin.inventory*)

(*jclass InventoryUploadMediaUtil extends Object*)
TYPE
  InventoryUploadMediaUtil* = POINTER TO InventoryUploadMediaUtilDesc;
  InventoryUploadMediaUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_mediaUtil*: Object;
    f_LARGEWIDTH*: INTEGER;
    f_LARGEHEIGHT*: INTEGER;
    f_MEDIUMWIDTH*: INTEGER;
    f_MEDIUMHEIGHT*: INTEGER;
    f_SMALLWIDTH*: INTEGER;
    f_SMALLHEIGHT*: INTEGER;
    f_SMALL*: Object;
    f_MEDIUM*: Object;
    f_LARGE*: Object;
    f_storeFrontInterface*: Object;
    f_itemInterface*: Object;
  END;
VAR
  InventoryUploadMediaUtil__sinit: BOOLEAN;
PROCEDURE InventoryUploadMediaUtil__clinit*();
BEGIN
    IF InventoryUploadMediaUtil__sinit THEN RETURN END;
    InventoryUploadMediaUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InventoryUploadMediaUtil__clinit;
PROCEDURE InventoryUploadMediaUtil__initFields*(this: InventoryUploadMediaUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_mediaUtil := MediaUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_LARGEWIDTH := 1024;
    this.f_LARGEHEIGHT := 1024;
    this.f_MEDIUMWIDTH := 256;
    this.f_MEDIUMHEIGHT := 256;
    this.f_SMALLWIDTH := 128;
    this.f_SMALLHEIGHT := 128;
    this.f_SMALL := jr_str("Small");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MEDIUM := jr_str("Medium");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LARGE := jr_str("Large");
    IF jr_exc # NIL THEN RETURN END;
END InventoryUploadMediaUtil__initFields;
PROCEDURE InventoryUploadMediaUtil__init_2__pOO*(this: InventoryUploadMediaUtil; l_storeFrontInterface: Object; l_itemInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InventoryUploadMediaUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_storeFrontInterface := l_storeFrontInterface;
        this.f_itemInterface := l_itemInterface;
END InventoryUploadMediaUtil__init_2__pOO;
PROCEDURE InventoryUploadMediaUtil__new_2__pOO*(l_storeFrontInterface: Object; l_itemInterface: Object): Object;
  VAR this: InventoryUploadMediaUtil;
BEGIN
    InventoryUploadMediaUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryUploadMediaUtil__init_2__pOO(this, l_storeFrontInterface, l_itemInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryUploadMediaUtil__new_2__pOO;
PROCEDURE (VAR this: InventoryUploadMediaUtilDesc) m_saveFiles_3__pABTO_rO*(l_byteArray: JIntArray; l_fileName: Object; l_mediaData: Object): Object, EXTENSIBLE;
  VAR
    l_fileUtil: Object;
    l_stringBuffer: Object;
    l_fullPath: Object;
    l_imageDirectoryFile: Object;
    l_originalImageFile: Object;
    l_uploadMedia: Object;
    l_isMediaSupported: BOOLEAN;
    l_defaultMediaData: Object;
    l_isMediaResizable: BOOLEAN;
    l_isConvertable: BOOLEAN;
    l_smallImageFile: Object;
    l_mediumImageFile: Object;
    l_largeImageFile: Object;
    l_commonStrings: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Start FileName: "), l_fileName), this.jself, jr_str("saveFiles()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_fileName) THEN
            jr_throw(Exception__new_1__hT(jr_str("Image File Name Was Null")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_fileUtil := FileUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getWebappPath_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getCurrentHostNamePath_0__h__cStoreFrontInterface(this.f_storeFrontInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getCategory_0__h__cItemInterface(this.f_itemInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_fullPath := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_imageDirectoryFile := AbFile__s_createAbFile_1__hT(l_fullPath);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (~jm_isDirectory_0__h__cAbFile(l_imageDirectoryFile)) THEN
            jr_throw(Exception__new_1__hT(jr_str("Unable to save file to non existant directory")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_fullPath);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_fileName);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EXTENSION_SEP__cAbPathData(AbPathData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cMediaData(l_mediaData));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_originalImageFile := AbFile__s_createAbFile_1__hT(jm_toString_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Saving Original Image: "), jr_strO(l_originalImageFile)), this.jself, jr_str("saveFiles()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_createNewFile_0__h__cAbFile(l_originalImageFile);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_write_2__hOO__cFileUtil(l_fileUtil, ByteArrayInputStream__new_1__hAB(l_byteArray), l_originalImageFile);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_uploadMedia := UploadMediaSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_isMediaSupported := (jm_isWriterSupported_1__hT__cUploadMediaSingleton(l_uploadMedia, jm_getName_0__h__cMediaData(l_mediaData)) OR jm_isReaderSupported_1__hT__cUploadMediaSingleton(l_uploadMedia, jm_getName_0__h__cMediaData(l_mediaData)));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Is Image Type: "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cMediaData(l_mediaData));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" supported: "));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, l_isMediaSupported);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("saveFiles()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_defaultMediaData := MediaData__s_getDefault_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        InventoryUploadMediaUtil__u_setFileNames_1__hT(this.jself, l_fileName);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF l_isMediaSupported THEN
            l_isMediaResizable := jm_isWriterMedia_2__hTT__cUploadMediaSingleton(l_uploadMedia, jm_getName_0__h__cMediaData(l_mediaData), jgetf_RESIZABLE_MEDIA__cMediaTypeData(MediaTypeData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Is "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cMediaData(l_mediaData));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Image Resize Supported:"));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, jm_isSupported_1__hT__cUploadMediaSingleton(l_uploadMedia, jm_getName_0__h__cMediaData(l_mediaData)));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" WriterMedia: "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, l_isMediaResizable);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("saveFiles()"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            IF l_isMediaResizable THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Saving Small Image: "), jm_getSmallImage_0__h__cItemInterface(this.f_itemInterface)), this.jself, jr_str("saveFiles()"));
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_saveImageFile_6__hOTTOII__cMediaUtil(this.f_mediaUtil, l_originalImageFile, jm_getSmallImage_0__h__cItemInterface(this.f_itemInterface), l_fullPath, l_mediaData, this.f_SMALLWIDTH, this.f_SMALLHEIGHT);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_saveImageFile_6__hOTTOII__cMediaUtil(this.f_mediaUtil, l_originalImageFile, jm_getMediumImage_0__h__cItemInterface(this.f_itemInterface), l_fullPath, l_mediaData, this.f_MEDIUMWIDTH, this.f_MEDIUMHEIGHT);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_saveImageFile_6__hOTTOII__cMediaUtil(this.f_mediaUtil, l_originalImageFile, jm_getLargeImage_0__h__cItemInterface(this.f_itemInterface), l_fullPath, l_mediaData, this.f_LARGEWIDTH, this.f_LARGEHEIGHT);
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                l_isConvertable := jm_isConvertableTo_1__hO__cMediaData(l_mediaData, l_defaultMediaData);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Converting: "));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cMediaData(l_defaultMediaData));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" into "));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cMediaData(l_mediaData));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" if Convertable is it: "));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, l_isConvertable);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("saveFiles()"));
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                IF l_isConvertable THEN
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Saving Small Image: "), jm_getSmallImage_0__h__cItemInterface(this.f_itemInterface)), this.jself, jr_str("saveFiles()"));
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_saveImageFile_6__hOTTOII__cMediaUtil(this.f_mediaUtil, l_originalImageFile, jm_getSmallImage_0__h__cItemInterface(this.f_itemInterface), l_fullPath, l_defaultMediaData, this.f_SMALLWIDTH, this.f_SMALLHEIGHT);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_saveImageFile_6__hOTTOII__cMediaUtil(this.f_mediaUtil, l_originalImageFile, jm_getMediumImage_0__h__cItemInterface(this.f_itemInterface), l_fullPath, l_defaultMediaData, this.f_MEDIUMWIDTH, this.f_MEDIUMHEIGHT);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_saveImageFile_6__hOTTOII__cMediaUtil(this.f_mediaUtil, l_originalImageFile, jm_getLargeImage_0__h__cItemInterface(this.f_itemInterface), l_fullPath, l_defaultMediaData, this.f_LARGEWIDTH, this.f_LARGEHEIGHT);
                    IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    l_smallImageFile := AbFile__s_createAbFile_1__hT(jm_getSmallImage_0__h__cItemInterface(this.f_itemInterface));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_createNewFile_0__h__cAbFile(l_smallImageFile);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_write_2__hOO__cFileUtil(l_fileUtil, ByteArrayInputStream__new_1__hAB(l_byteArray), l_smallImageFile);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_mediumImageFile := AbFile__s_createAbFile_1__hT(jm_getMediumImage_0__h__cItemInterface(this.f_itemInterface));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_createNewFile_0__h__cAbFile(l_smallImageFile);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_write_2__hOO__cFileUtil(l_fileUtil, ByteArrayInputStream__new_1__hAB(l_byteArray), l_mediumImageFile);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_largeImageFile := AbFile__s_createAbFile_1__hT(jm_getSmallImage_0__h__cItemInterface(this.f_itemInterface));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_createNewFile_0__h__cAbFile(l_largeImageFile);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_write_2__hOO__cFileUtil(l_fileUtil, ByteArrayInputStream__new_1__hAB(l_byteArray), l_largeImageFile);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
            END;
        END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_CATEGORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(l_commonStrings), this.jself, jr_str("saveFiles()"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_itemInterface;
    RETURN NIL;
END m_saveFiles_3__pABTO_rO;
PROCEDURE (VAR this: InventoryUploadMediaUtilDesc) m_setFileNames_1__pT_rV*(l_fileName: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_END: Object;
    l_newImageFileName: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getId_0__h__cItemInterface(this.f_itemInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EXTENSION_SEP__cAbPathData(AbPathData__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cMediaData(MediaData__s_getDefault_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        l_END := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_fileName);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_SMALL);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_END);
        IF jr_exc # NIL THEN RETURN END;
        l_newImageFileName := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
        jm_setSmallImage_1__hT__cItemInterface(this.f_itemInterface, l_newImageFileName);
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_fileName);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_MEDIUM);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_END);
        IF jr_exc # NIL THEN RETURN END;
        l_newImageFileName := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
        jm_setMediumImage_1__hT__cItemInterface(this.f_itemInterface, l_newImageFileName);
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_fileName);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_LARGE);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, l_END);
        IF jr_exc # NIL THEN RETURN END;
        l_newImageFileName := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
        jm_setLargeImage_1__hT__cItemInterface(this.f_itemInterface, l_newImageFileName);
        IF jr_exc # NIL THEN RETURN END;
END m_setFileNames_1__pT_rV;

