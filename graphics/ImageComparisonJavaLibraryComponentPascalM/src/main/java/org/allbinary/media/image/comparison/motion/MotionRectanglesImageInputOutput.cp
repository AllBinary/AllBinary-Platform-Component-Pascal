(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison.motion*)

(*jclass MotionRectanglesImageInputOutput extends Object implements ImageIOInterface*)
TYPE
  MotionRectanglesImageInputOutput* = POINTER TO MotionRectanglesImageInputOutputDesc;
  MotionRectanglesImageInputOutputDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_NUMBER_OF_IMAGES*: INTEGER;
  END;
VAR
  MotionRectanglesImageInputOutput__sinit: BOOLEAN;
PROCEDURE MotionRectanglesImageInputOutput__clinit*();
BEGIN
    IF MotionRectanglesImageInputOutput__sinit THEN RETURN END;
    MotionRectanglesImageInputOutput__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MotionRectanglesImageInputOutput__clinit;
PROCEDURE MotionRectanglesImageInputOutput__initFields*(this: MotionRectanglesImageInputOutput);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_NUMBER_OF_IMAGES := 1;
END MotionRectanglesImageInputOutput__initFields;
PROCEDURE MotionRectanglesImageInputOutput__init_0__p*(this: MotionRectanglesImageInputOutput);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MotionRectanglesImageInputOutput__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MotionRectanglesImageInputOutput__init_0__p;
PROCEDURE MotionRectanglesImageInputOutput__new_0__p*(): Object;
  VAR this: MotionRectanglesImageInputOutput;
BEGIN
    MotionRectanglesImageInputOutput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MotionRectanglesImageInputOutput__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MotionRectanglesImageInputOutput__new_0__p;
PROCEDURE (VAR this: MotionRectanglesImageInputOutputDesc) m_save_1__pO_rV*(l_frame: Object), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_motionRectanglesResultsFrameCacheable: Object;
    l_motionRectangles: Object;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_motionRectanglesResultsFrameCacheable := jcast_MotionRectanglesResultsFrameCacheable(jm_get_1__hO__cAutomaticCacheInterface((jcast_AutomaticCacheInterface(AllMotionRectanglesResultsCacheSingleton__s_getInstance_0__h())), l_frame));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_motionRectanglesResultsFrameCacheable # NIL) THEN
            l_motionRectangles := jm_getMotionRectangles_0__h__cMotionRectanglesResultsFrameCacheable(l_motionRectanglesResultsFrameCacheable);
            IF jr_exc # NIL THEN RETURN END;
            MotionRectanglesImageInputOutput__u_save_2__hOO(this.jself, l_motionRectangles, l_frame);
            IF jr_exc # NIL THEN RETURN END;
            l_motionRectanglesResultsFrameCacheable := jcast_MotionRectanglesResultsFrameCacheable(jm_get_1__hO__cAutomaticCacheInterface((jcast_AutomaticCacheInterface(ConsolidatedMotionRectanglesResultsCacheSingleton__s_getInstance_0__h())), l_frame));
            IF jr_exc # NIL THEN RETURN END;
            l_motionRectangles := jm_getMotionRectangles_0__h__cMotionRectanglesResultsFrameCacheable(l_motionRectanglesResultsFrameCacheable);
            IF jr_exc # NIL THEN RETURN END;
            MotionRectanglesImageInputOutput__u_save_2__hOO(this.jself, l_motionRectangles, l_frame);
            IF jr_exc # NIL THEN RETURN END;
            l_motionRectanglesResultsFrameCacheable := jcast_MotionRectanglesResultsFrameCacheable(jm_get_1__hO__cAutomaticCacheInterface((jcast_AutomaticCacheInterface(ConstrainedMotionRectanglesResultsCacheSingleton__s_getInstance_0__h())), l_frame));
            IF jr_exc # NIL THEN RETURN END;
            l_motionRectangles := jm_getMotionRectangles_0__h__cMotionRectanglesResultsFrameCacheable(l_motionRectanglesResultsFrameCacheable);
            IF jr_exc # NIL THEN RETURN END;
            MotionRectanglesImageInputOutput__u_save_2__hOO(this.jself, l_motionRectangles, l_frame);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("No Motion Rectangle Results for Frame: "), jr_strO(l_frame)), this.jself, jgetf_SAVE__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_save_1__pO_rV;
PROCEDURE (VAR this: MotionRectanglesImageInputOutputDesc) m_save_2__pOO_rV*(l_motionRectangles: Object; l_frame: Object), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_filePathStringBuffer: Object;
    l_filePathStringBuffer1: Object;
    l_filePathStringBuffer2: Object;
    l_filePathStringBuffer3: Object;
    l_bufferedImageCacheables: JObjArray;
    l_imageComparisonInfo: Object;
    l_originalBufferedImage: Object;
    l_bufferedImageInfo: Object;
    l_poolInterface: Object;
    l_index: INTEGER;
    l_bufferedImageGraphicsArray: JObjArray;
    l_rectangelList: Object;
    l_size: INTEGER;
    l_motionRectangle: Object;
    l_rectangle: Object;
    l_index2: INTEGER;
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
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer, jr_str("_"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer, jm_getName_0__h__cMotionRectangles(l_motionRectangles));
        IF jr_exc # NIL THEN RETURN END;
        l_filePathStringBuffer1 := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer1, jm_toString_0__h__cStringMaker(l_filePathStringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer1, jr_str("_1"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer1, jm_getExtension_0__h__cMediaData(jgetf_JPG__cMediaDataFactory(MediaDataFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        l_filePathStringBuffer2 := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer2, jm_toString_0__h__cStringMaker(l_filePathStringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer2, jr_str("_2"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer2, jm_getExtension_0__h__cMediaData(jgetf_JPG__cMediaDataFactory(MediaDataFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        l_filePathStringBuffer3 := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer3, jm_toString_0__h__cStringMaker(l_filePathStringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_filePathStringBuffer3, jm_getExtension_0__h__cMediaData(jgetf_JPG__cMediaDataFactory(MediaDataFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Motion Image File Path 1: "), jm_toString_0__h__cStringMaker(l_filePathStringBuffer1)), this.jself, jgetf_SAVE__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Motion Image File Path 2: "), jm_toString_0__h__cStringMaker(l_filePathStringBuffer2)), this.jself, jgetf_SAVE__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Motion Image File Path 2: "), jm_toString_0__h__cStringMaker(l_filePathStringBuffer3)), this.jself, jgetf_SAVE__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_bufferedImageCacheables := jr_newObjArray(this.f_NUMBER_OF_IMAGES);
        IF jr_exc # NIL THEN RETURN END;
        l_imageComparisonInfo := jm_getImageComparisonResult_0__h__cMotionRectangles(l_motionRectangles);
        IF jr_exc # NIL THEN RETURN END;
        l_originalBufferedImage := jr_elemObjArray(jm_getBufferedImages_0__h__cImageComparisonResult(l_imageComparisonInfo), 0);
        IF jr_exc # NIL THEN RETURN END;
        l_bufferedImageInfo := BufferedImageInfoFactory__s_getInstance_3__hIIU(jgetf_imageWidth__cImageComparisonResult(l_imageComparisonInfo), jgetf_imageHeight__cImageComparisonResult(l_imageComparisonInfo), jm_getType_0__h__cBufferedImage(l_originalBufferedImage));
        IF jr_exc # NIL THEN RETURN END;
        l_poolInterface := BufferedImagePoolSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < this.f_NUMBER_OF_IMAGES) DO
            IF jr_exc # NIL THEN RETURN END;
            l_bufferedImageCacheables.a[l_index] := jcast_BufferedImageCacheable(jm_remove_1__hO__cPoolInterface(l_poolInterface, l_bufferedImageInfo));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setData_1__hU(jm_getBufferedImage_0__h(l_bufferedImageCacheables.a[0]), jm_getData_0__h(jr_elemObjArray(jm_getBufferedImages_0__h__cImageComparisonResult(l_imageComparisonInfo), 1)));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_NUMBER_OF_IMAGES > 1) THEN
            jm_setData_1__hU(jm_getBufferedImage_0__h(l_bufferedImageCacheables.a[1]), jm_getData_0__h(jr_elemObjArray(jm_getBufferedImages_0__h__cImageComparisonResult(l_imageComparisonInfo), 1)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        
        l_bufferedImageGraphicsArray := jr_newObjArray(this.f_NUMBER_OF_IMAGES);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < this.f_NUMBER_OF_IMAGES) DO
            IF jr_exc # NIL THEN RETURN END;
            l_bufferedImageGraphicsArray.a[l_index] := jm_getGraphics_0__h(jm_getBufferedImage_0__h(l_bufferedImageCacheables.a[l_index]));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_rectangelList := jm_getVector_0__h__cMotionRectangles(l_motionRectangles);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_rectangelList);
        IF jr_exc # NIL THEN RETURN END;
        l_index2 := 0;
        WHILE (l_index2 < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_motionRectangle := jcast_MotionRectangle(jm_get_1__hI__cBasicArrayList(l_rectangelList, l_index2));
            IF jr_exc # NIL THEN RETURN END;
            l_rectangle := jm_getRectangle_0__h__cMotionRectangle(l_motionRectangle);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
        WHILE (l_index < this.f_NUMBER_OF_IMAGES) DO
            IF jr_exc # NIL THEN RETURN END;
                jm_setColor_1__hU(l_bufferedImageGraphicsArray.a[l_index], Color__sget_ORANGE());
                IF jr_exc # NIL THEN RETURN END;
                jm_drawRect_4__hIIII(l_bufferedImageGraphicsArray.a[l_index], jgetf_x__cRectangle(l_rectangle), jgetf_y__cRectangle(l_rectangle), jgetf_width__cRectangle(l_rectangle), jgetf_height__cRectangle(l_rectangle));
                IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index2 := l_index2 + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_imagePersistanceUtil := ImagePersistanceUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_NUMBER_OF_IMAGES > 1) THEN
            jm_saveWithImageIO_2__hTU__cImagePersistanceUtil(l_imagePersistanceUtil, jm_toString_0__h__cStringMaker(l_filePathStringBuffer1), jm_getBufferedImage_0__h(l_bufferedImageCacheables.a[1]));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_saveWithImageIO_2__hTU__cImagePersistanceUtil(l_imagePersistanceUtil, jm_toString_0__h__cStringMaker(l_filePathStringBuffer2), jm_getBufferedImage_0__h(l_bufferedImageCacheables.a[0]));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_NUMBER_OF_IMAGES > 2) THEN
            jm_saveWithImageIO_2__hTU__cImagePersistanceUtil(l_imagePersistanceUtil, jm_toString_0__h__cStringMaker(l_filePathStringBuffer3), jm_getBufferedImage_0__h(l_bufferedImageCacheables.a[2]));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_save_2__pOO_rV;

