(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.media.image.capture*)

(*jclass CapturedImageInputOutput extends Object implements ImageIOInterface*)
TYPE
  CapturedImageInputOutput* = POINTER TO CapturedImageInputOutputDesc;
  CapturedImageInputOutputDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  CapturedImageInputOutput__sinit: BOOLEAN;
PROCEDURE CapturedImageInputOutput__clinit*();
BEGIN
    IF CapturedImageInputOutput__sinit THEN RETURN END;
    CapturedImageInputOutput__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CapturedImageInputOutput__clinit;
PROCEDURE CapturedImageInputOutput__initFields*(this: CapturedImageInputOutput);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CapturedImageInputOutput__initFields;
PROCEDURE CapturedImageInputOutput__init_0__p*(this: CapturedImageInputOutput);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CapturedImageInputOutput__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CapturedImageInputOutput__init_0__p;
PROCEDURE CapturedImageInputOutput__new_0__p*(): Object;
  VAR this: CapturedImageInputOutput;
BEGIN
    CapturedImageInputOutput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CapturedImageInputOutput__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CapturedImageInputOutput__new_0__p;
PROCEDURE (VAR this: CapturedImageInputOutputDesc) m_save_1__pO_rV*(l_frame: Object), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_capturedBufferedImageCacheable: Object;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_capturedBufferedImageCacheable := (jcast_BufferedImageFrameCacheable(jm_get_1__hO__cAutomaticCacheInterface((jcast_AutomaticCacheInterface(CapturedBufferedImagesCacheSingleton__s_getInstance_0__h())), l_frame)));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, (jr_concat(jr_str("Saving: "), jm_toString_0__h__cBufferedImageFrameCacheable(l_capturedBufferedImageCacheable))), this.jself, jgetf_SAVE__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        CapturedImageInputOutput__u_save_2__hOO(this.jself, jm_getBufferedImage_0__h__cBufferedImageFrameCacheable(l_capturedBufferedImageCacheable), l_frame);
        IF jr_exc # NIL THEN RETURN END;
END m_save_1__pO_rV;
PROCEDURE (VAR this: CapturedImageInputOutputDesc) m_save_2__pOO_rV*(l_bufferedImage: Object; l_frame: Object), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_imageUtil: Object;
    l_filePathStringBuffer: Object;
    l_filePath: Object;
    l_imagePersistanceUtil: Object;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_imageUtil := ImageUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_filePathStringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer, ImageOutputData__sget_SAVE_PATH());
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer, LongUtil__s_fillIn_1__hT(jm_toString_0__h__cLong(l_frame)));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer, jm_getExtension_0__h__cMediaData(jgetf_JPG__cMediaDataFactory(MediaDataFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        l_filePath := jm_toString_0__h__cStringMaker(l_filePathStringBuffer);
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, (jr_concat(jr_concat(jr_str("Image File Path: "), l_filePath), jm_toString_1__hO__cImageUtil(l_imageUtil, l_bufferedImage))), this.jself, jgetf_SAVE__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_imagePersistanceUtil := ImagePersistanceUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_saveWithImageIO_2__hTO__cImagePersistanceUtil(l_imagePersistanceUtil, l_filePath, l_bufferedImage);
        IF jr_exc # NIL THEN RETURN END;
END m_save_2__pOO_rV;

