(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.search*)

(*jclass ImageComparisonSearch extends Object*)
TYPE
  ImageComparisonSearch* = POINTER TO ImageComparisonSearchDesc;
  ImageComparisonSearchDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_isSameHeight*: BOOLEAN;
    f_isSameWidth*: BOOLEAN;
    f_pixelsThatMatch*: INTEGER;
    f_pixelsIgnored*: INTEGER;
    f_imageHeight*: INTEGER;
    f_imageWidth*: INTEGER;
    f_tolerance*: INTEGER;
    f_nonMatchingPixelVector*: Object;
    f_bufferedImages*: JObjArray;
    f_matchingPercent*: SHORTREAL;
  END;
VAR
  ImageComparisonSearch__sinit: BOOLEAN;
PROCEDURE ImageComparisonSearch__clinit*();
BEGIN
    IF ImageComparisonSearch__sinit THEN RETURN END;
    ImageComparisonSearch__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageComparisonSearch__clinit;
PROCEDURE ImageComparisonSearch__initFields*(this: ImageComparisonSearch);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_matchingPercent := jr_d2f((-1));
    IF jr_exc # NIL THEN RETURN END;
END ImageComparisonSearch__initFields;
PROCEDURE ImageComparisonSearch__init_3__pOOI*(this: ImageComparisonSearch; l_bufferedImage: Object; l_bufferedImage2: Object; l_tolerance: INTEGER);
  VAR
    l_imageUtil: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageComparisonSearch__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_nonMatchingPixelVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        ImageComparisonSearch__u_setBufferedImages_1__hAO(this, jr_newObjArray(2));
        IF jr_exc # NIL THEN RETURN END;
        jr_asetObjArray(ImageComparisonSearch__u_getBufferedImages_0__h(this), 0, l_bufferedImage);
        IF jr_exc # NIL THEN RETURN END;
        jr_asetObjArray(ImageComparisonSearch__u_getBufferedImages_0__h(this), 1, l_bufferedImage2);
        IF jr_exc # NIL THEN RETURN END;
        this.f_imageHeight := jm_getHeight_0__h__cBufferedImage(l_bufferedImage);
        IF jr_exc # NIL THEN RETURN END;
        this.f_imageWidth := jm_getWidth_0__h__cBufferedImage(l_bufferedImage);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getHeight_0__h__cBufferedImage(l_bufferedImage) # jm_getHeight_0__h__cBufferedImage(l_bufferedImage2)) THEN
            this.f_isSameHeight := FALSE;
            IF (this.f_imageHeight > jm_getHeight_0__h__cBufferedImage(l_bufferedImage2)) THEN
                this.f_imageHeight := jm_getHeight_0__h__cBufferedImage(l_bufferedImage2);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_isSameHeight := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getWidth_0__h__cBufferedImage(l_bufferedImage) # jm_getWidth_0__h__cBufferedImage(l_bufferedImage2)) THEN
            this.f_isSameWidth := FALSE;
            IF (this.f_imageWidth > jm_getWidth_0__h__cBufferedImage(l_bufferedImage2)) THEN
                this.f_imageWidth := jm_getWidth_0__h__cBufferedImage(l_bufferedImage2);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_isSameWidth := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF ((~this.f_isSameWidth) OR (~this.f_isSameHeight)) THEN
            l_imageUtil := ImageUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Images were not the same size? Most likely a resolution change."), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("1: "), jm_toString_1__hO__cImageUtil(l_imageUtil, l_bufferedImage)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("2: "), jm_toString_1__hO__cImageUtil(l_imageUtil, l_bufferedImage2)), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END ImageComparisonSearch__init_3__pOOI;
PROCEDURE ImageComparisonSearch__new_3__pOOI*(l_bufferedImage: Object; l_bufferedImage2: Object; l_tolerance: INTEGER): Object;
  VAR this: ImageComparisonSearch;
BEGIN
    ImageComparisonSearch__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageComparisonSearch__init_3__pOOI(this, l_bufferedImage, l_bufferedImage2, l_tolerance);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageComparisonSearch__new_3__pOOI;
PROCEDURE (VAR this: ImageComparisonSearchDesc) m_getMatchingPercent_0__p_rF*(): SHORTREAL, EXTENSIBLE;
BEGIN
        IF (this.f_matchingPercent = jr_d2f((-1))) THEN
            this.f_matchingPercent := (jr_d2f(this.f_pixelsThatMatch) / jr_d2f(((this.f_imageWidth * this.f_imageHeight))));
            IF jr_exc # NIL THEN RETURN 0.0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0.0 END;
        RETURN this.f_matchingPercent;
    RETURN 0.0E0;
END m_getMatchingPercent_0__p_rF;
PROCEDURE (VAR this: ImageComparisonSearchDesc) m_add_1__pO_rV*(l_pixel: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_nonMatchingPixelVector, l_pixel);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: ImageComparisonSearchDesc) m_getNonMatchingPixelVector_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_nonMatchingPixelVector;
    RETURN NIL;
END m_getNonMatchingPixelVector_0__p_rO;
PROCEDURE (VAR this: ImageComparisonSearchDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_str("ImageComparisonInfo: "), jr_str(" Number Of Matching Pixels: ")), jr_strI(this.f_pixelsThatMatch)), jr_strx("\nNumber Of Non-Matching Pixels: ")), jr_strI(jm_size_0__h__cBasicArrayList(ImageComparisonSearch__u_getNonMatchingPixelVector_0__h(this.jself)))), jr_strx("\nNumber Of Pixels Ignored: ")), jr_strI(this.f_pixelsIgnored)), jr_strx("\nMatching Percentage: ")), jr_strF(ImageComparisonSearch__u_getMatchingPercent_0__h(this.jself)));
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: ImageComparisonSearchDesc) m_getBufferedImages_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_bufferedImages;
    RETURN NIL;
END m_getBufferedImages_0__p_rAO;
PROCEDURE (VAR this: ImageComparisonSearchDesc) m_setBufferedImages_1__pAO_rV*(l_bufferedImages: JObjArray), EXTENSIBLE;
BEGIN
        this.f_bufferedImages := l_bufferedImages;
END m_setBufferedImages_1__pAO_rV;
PROCEDURE (VAR this: ImageComparisonSearchDesc) m_getTolerance_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_tolerance;
    RETURN 0;
END m_getTolerance_0__p_rI;
PROCEDURE (VAR this: ImageComparisonSearchDesc) m_setTolerance_1__pI_rV*(l_tolerance: INTEGER), EXTENSIBLE;
BEGIN
        this.f_tolerance := l_tolerance;
END m_setTolerance_1__pI_rV;

