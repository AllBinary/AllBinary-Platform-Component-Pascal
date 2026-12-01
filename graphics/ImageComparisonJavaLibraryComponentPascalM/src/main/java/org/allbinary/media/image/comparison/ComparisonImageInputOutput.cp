(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison*)

(*jclass ComparisonImageInputOutput extends Object implements ImageIOInterface*)
TYPE
  ComparisonImageInputOutput* = POINTER TO ComparisonImageInputOutputDesc;
  ComparisonImageInputOutputDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  ComparisonImageInputOutput__sinit: BOOLEAN;
  ComparisonImageInputOutput__sv_ROOT_NAME*: Object;
PROCEDURE ComparisonImageInputOutput__sget_ROOT_NAME*(): Object; BEGIN ComparisonImageInputOutput__clinit(); RETURN ComparisonImageInputOutput__sv_ROOT_NAME END ComparisonImageInputOutput__sget_ROOT_NAME;
PROCEDURE ComparisonImageInputOutput__sset_ROOT_NAME*(v: Object): Object; BEGIN ComparisonImageInputOutput__clinit(); ComparisonImageInputOutput__sv_ROOT_NAME := v; RETURN v END ComparisonImageInputOutput__sset_ROOT_NAME;
PROCEDURE ComparisonImageInputOutput__clinit*();
BEGIN
    IF ComparisonImageInputOutput__sinit THEN RETURN END;
    ComparisonImageInputOutput__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ComparisonImageInputOutput__sv_ROOT_NAME := jr_str("_Changed_");
    IF jr_exc # NIL THEN RETURN END;
END ComparisonImageInputOutput__clinit;
PROCEDURE ComparisonImageInputOutput__initFields*(this: ComparisonImageInputOutput);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ComparisonImageInputOutput__initFields;
PROCEDURE ComparisonImageInputOutput__init_0__p*(this: ComparisonImageInputOutput);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ComparisonImageInputOutput__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ComparisonImageInputOutput__init_0__p;
PROCEDURE ComparisonImageInputOutput__new_0__p*(): Object;
  VAR this: ComparisonImageInputOutput;
BEGIN
    ComparisonImageInputOutput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ComparisonImageInputOutput__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ComparisonImageInputOutput__new_0__p;
PROCEDURE (VAR this: ComparisonImageInputOutputDesc) m_save_1__pO_rV*(l_frame: Object), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_imageComparisonResultFrameCacheable: Object;
    l_imageComparisonResult: Object;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (l_frame > 0) THEN
            l_imageComparisonResultFrameCacheable := jcast_ImageComparisonResultFrameCacheable(jm_get_1__hO__cAutomaticCacheInterface((jcast_AutomaticCacheInterface(ImageComparisonResultCacheSingleton__s_getInstance_0__h())), l_frame));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_imageComparisonResultFrameCacheable # NIL) THEN
                l_imageComparisonResult := jm_getImageComparisonResult_0__h__cImageComparisonResultFrameCacheable(l_imageComparisonResultFrameCacheable);
                IF jr_exc # NIL THEN RETURN END;
                ComparisonImageInputOutput__u_save_2__hOO(this.jself, l_imageComparisonResult, jm_getFrame_0__h__cImageComparisonResultFrameCacheable(l_imageComparisonResultFrameCacheable));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Comparison Results Not Available for Output: "), jr_strO(l_frame)), this.jself, jgetf_SAVE__cCommonStrings(l_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("No Comparison Results: for first frame: "), jr_strO(l_frame)), this.jself, jgetf_SAVE__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_save_1__pO_rV;
PROCEDURE (VAR this: ComparisonImageInputOutputDesc) m_save_2__pOO_rV*(l_imageComparisonResult: Object; l_frame: Object), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_filePathStringBuffer: Object;
    l_filePathStringBuffer1: Object;
    l_filePath1: Object;
    l_filePathStringBuffer2: Object;
    l_filePath2: Object;
    l_bufferedImageCacheables: JObjArray;
    l_bufferedImageArray: JObjArray;
    l_imagePersistanceUtil: Object;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_filePathStringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer, ImageOutputData__sget_SAVE_PATH());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer, LongUtil__s_fillIn_1__hT(jm_toString_0__h__cLong(l_frame)));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer, ComparisonImageInputOutput__sget_ROOT_NAME());
        IF jr_exc # NIL THEN RETURN END;
        l_filePathStringBuffer1 := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer1, jm_toString_0__h__cStringMaker(l_filePathStringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer1, jr_str("_1"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer1, jm_getExtension_0__h__cMediaData(jgetf_JPG__cMediaDataFactory(MediaDataFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        l_filePath1 := jm_toString_0__h__cStringMaker(l_filePathStringBuffer1);
        IF jr_exc # NIL THEN RETURN END;
        l_filePathStringBuffer2 := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer2, jm_toString_0__h__cStringMaker(l_filePathStringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer2, jr_str("_2"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer2, jm_getExtension_0__h__cMediaData(jgetf_JPG__cMediaDataFactory(MediaDataFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        l_filePath2 := jm_toString_0__h__cStringMaker(l_filePathStringBuffer2);
        IF jr_exc # NIL THEN RETURN END;
        l_bufferedImageCacheables := ChangedPixelsUtil__s_generateBufferedImageChacheables_1__hO(l_imageComparisonResult);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Comparison Image File Path 1: "), l_filePath1), this.jself, jgetf_SAVE__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Comparison Image File Path 2: "), l_filePath2), this.jself, jgetf_SAVE__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_bufferedImageArray := jr_newObjArray(2);
        IF jr_exc # NIL THEN RETURN END;
        l_bufferedImageArray.a[0] := jm_getBufferedImage_0__h(l_bufferedImageCacheables.a[0]);
        IF jr_exc # NIL THEN RETURN END;
        l_bufferedImageArray.a[1] := jm_getBufferedImage_0__h(l_bufferedImageCacheables.a[1]);
        IF jr_exc # NIL THEN RETURN END;
        l_imagePersistanceUtil := ImagePersistanceUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_saveWithImageIO_2__hTO__cImagePersistanceUtil(l_imagePersistanceUtil, l_filePath1, l_bufferedImageArray.a[0]);
        IF jr_exc # NIL THEN RETURN END;
        jm_saveWithImageIO_2__hTO__cImagePersistanceUtil(l_imagePersistanceUtil, l_filePath2, l_bufferedImageArray.a[1]);
        IF jr_exc # NIL THEN RETURN END;
END m_save_2__pOO_rV;

