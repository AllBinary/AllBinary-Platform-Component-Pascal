(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImagesRatioUtil extends Object*)
TYPE
  ImagesRatioUtil* = POINTER TO ImagesRatioUtilDesc;
  ImagesRatioUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_imageUtil*: Object;
  END;
VAR
  ImagesRatioUtil__sinit: BOOLEAN;
  ImagesRatioUtil__sv_instance*: Object;
PROCEDURE ImagesRatioUtil__sget_instance*(): Object; BEGIN ImagesRatioUtil__clinit(); RETURN ImagesRatioUtil__sv_instance END ImagesRatioUtil__sget_instance;
PROCEDURE ImagesRatioUtil__sset_instance*(v: Object): Object; BEGIN ImagesRatioUtil__clinit(); ImagesRatioUtil__sv_instance := v; RETURN v END ImagesRatioUtil__sset_instance;
PROCEDURE ImagesRatioUtil__clinit*();
BEGIN
    IF ImagesRatioUtil__sinit THEN RETURN END;
    ImagesRatioUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImagesRatioUtil__sv_instance := ImagesRatioUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImagesRatioUtil__clinit;
PROCEDURE ImagesRatioUtil__initFields*(this: ImagesRatioUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageUtil := ImageUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImagesRatioUtil__initFields;
PROCEDURE ImagesRatioUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImagesRatioUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImagesRatioUtil__sget_instance();
    RETURN NIL;
END ImagesRatioUtil__s_getInstance_0__p;
PROCEDURE ImagesRatioUtil__init_0__p*(this: ImagesRatioUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImagesRatioUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImagesRatioUtil__init_0__p;
PROCEDURE ImagesRatioUtil__new_0__p*(): Object;
  VAR this: ImagesRatioUtil;
BEGIN
    ImagesRatioUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImagesRatioUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImagesRatioUtil__new_0__p;
PROCEDURE (VAR this: ImagesRatioUtilDesc) m_isEqual_2__pAOI_rZ*(l_bufferedImageArray: JObjArray; l_totalImages: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_end: INTEGER;
    l_ratio: REAL;
    l_index: INTEGER;
BEGIN
        l_end := l_totalImages;
        IF (jr_alen(l_bufferedImageArray) < l_totalImages) THEN
            l_end := jr_alen(l_bufferedImageArray);
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_ratio := ((jr_d(jm_getWidth_0__h(l_bufferedImageArray.a[0])) / jr_d(jm_getHeight_0__h(l_bufferedImageArray.a[0]))));
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_index := 1;
        WHILE (l_index < l_end) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (l_ratio # ((jr_d(jm_getWidth_0__h(l_bufferedImageArray.a[l_index])) / jr_d(jm_getHeight_0__h(l_bufferedImageArray.a[l_index]))))) THEN
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_isEqual_2__pAOI_rZ;
PROCEDURE (VAR this: ImagesRatioUtilDesc) m_getAverage_2__pAOI_rD*(l_bufferedImageArray: JObjArray; l_totalImages: INTEGER): REAL, EXTENSIBLE;
  VAR
    l_ratio: REAL;
    l_end: INTEGER;
    l_index: INTEGER;
BEGIN
        l_ratio := 0.0E0;
        l_end := l_totalImages;
        IF (jr_alen(l_bufferedImageArray) < l_totalImages) THEN
            l_end := jr_alen(l_bufferedImageArray);
            IF jr_exc # NIL THEN RETURN 0.0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0.0 END;
        l_index := 0;
        WHILE (l_index < l_end) DO
            IF jr_exc # NIL THEN RETURN 0.0 END;
            l_ratio := (l_ratio + ((jr_d(jm_getWidth_0__h(l_bufferedImageArray.a[l_index])) / jr_d(jm_getHeight_0__h(l_bufferedImageArray.a[l_index])))));
            IF jr_exc # NIL THEN RETURN 0.0 END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN 0.0 END;
        RETURN ((l_ratio / jr_d(l_end)));
    RETURN 0.0E0;
END m_getAverage_2__pAOI_rD;
PROCEDURE (VAR this: ImagesRatioUtilDesc) m_fudge_2__pOD_rO*(l_bufferedImage: Object; l_ratio: REAL): Object, EXTENSIBLE;
  VAR
    l_imageRatio: REAL;
    l_point: Object;
    l_newHeight: INTEGER;
    l_newWidth: INTEGER;
    l_commonLabels: Object;
    l_newBufferedImage: Object;
    l_g: Object;
    l_firstColumnBufferedImage: Object;
    l_lastColumnBufferedImage: Object;
    l_index: INTEGER;
    l_firstRowBufferedImage: Object;
    l_lastRowBufferedImage: Object;
BEGIN
        l_imageRatio := ((jr_d(jm_getWidth_0__h__cBufferedImage(l_bufferedImage)) / jr_d(jm_getHeight_0__h__cBufferedImage(l_bufferedImage))));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_point := Point__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newHeight := jm_getHeight_0__h__cBufferedImage(l_bufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newWidth := jm_getWidth_0__h__cBufferedImage(l_bufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_ratio > l_imageRatio) THEN
            l_newWidth := jr_d2i(((jr_d(jm_getHeight_0__h__cBufferedImage(l_bufferedImage)) * l_ratio)));
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_setget(jgetf_x__cPoint(l_point), jr_idiv(((l_newWidth - jm_getWidth_0__h__cBufferedImage(l_bufferedImage))), 2));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            l_newHeight := jr_d2i(((jr_d(jm_getWidth_0__h__cBufferedImage(l_bufferedImage)) / l_ratio)));
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_setget(jgetf_y__cPoint(l_point), jr_idiv(((l_newHeight - jm_getHeight_0__h__cBufferedImage(l_bufferedImage))), 2));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_commonLabels := CommonLabels__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jgetf_WIDTH_LABEL__cCommonLabels(l_commonLabels), jr_strI(jm_getWidth_0__h__cBufferedImage(l_bufferedImage))), jr_str(" newWidth: ")), jr_strI(l_newWidth)), jgetf_HEIGHT_LABEL__cCommonLabels(l_commonLabels)), jr_strI(jm_getHeight_0__h__cBufferedImage(l_bufferedImage))), jr_str(" newHeight: ")), jr_strI(l_newHeight)), jr_str(" needed ratio: ")), jr_strD(((jr_d(l_newWidth) / jr_d(l_newHeight))))), this.jself, jr_str("fudge"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newBufferedImage := jm_create_2__hII__cImageUtil(this.f_imageUtil, l_newWidth, l_newHeight);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_g := jm_createGraphics_0__h__cBufferedImage(l_newBufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jgetf_x__cPoint(l_point) > 0) THEN
            l_firstColumnBufferedImage := jm_getSubimage_4__hIIII__cBufferedImage(l_bufferedImage, 0, 0, 1, jm_getHeight_0__h__cBufferedImage(l_bufferedImage));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_lastColumnBufferedImage := jm_getSubimage_4__hIIII__cBufferedImage(l_bufferedImage, (jm_getWidth_0__h__cBufferedImage(l_bufferedImage) - 1), 0, 1, jm_getHeight_0__h__cBufferedImage(l_bufferedImage));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Draw some columns to fill in gap"), this.jself, jr_str("fudge"));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            WHILE (l_index < jgetf_x__cPoint(l_point)) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_drawImage_4__hOIIN__cGraphics2D(l_g, l_firstColumnBufferedImage, l_index, 0, NIL);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_drawImage_4__hOIIN__cGraphics2D(l_g, l_lastColumnBufferedImage, (l_newWidth - l_index), 0, NIL);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jgetf_y__cPoint(l_point) > 0) THEN
            l_firstRowBufferedImage := jm_getSubimage_4__hIIII__cBufferedImage(l_bufferedImage, 0, 0, jm_getWidth_0__h__cBufferedImage(l_bufferedImage), 1);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_lastRowBufferedImage := jm_getSubimage_4__hIIII__cBufferedImage(l_bufferedImage, 0, (jm_getHeight_0__h__cBufferedImage(l_bufferedImage) - 1), jm_getWidth_0__h__cBufferedImage(l_bufferedImage), 1);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Draw some rows to fill in gap"), this.jself, jr_str("fudge"));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            WHILE (l_index < jgetf_y__cPoint(l_point)) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_drawImage_4__hOIIN__cGraphics2D(l_g, l_firstRowBufferedImage, 0, l_index, NIL);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_drawImage_4__hOIIN__cGraphics2D(l_g, l_lastRowBufferedImage, 0, (l_newHeight - l_index), NIL);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_drawImage_6__hOIIIIN__cGraphics2D(l_g, l_bufferedImage, jgetf_x__cPoint(l_point), jgetf_y__cPoint(l_point), jm_getWidth_0__h__cBufferedImage(l_bufferedImage), jm_getHeight_0__h__cBufferedImage(l_bufferedImage), NIL);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newBufferedImage;
    RETURN NIL;
END m_fudge_2__pOD_rO;
PROCEDURE (VAR this: ImagesRatioUtilDesc) m_fudge_3__pAOID_rAO*(l_bufferedImageArray: JObjArray; l_totalImages: INTEGER; l_ratio: REAL): JObjArray, EXTENSIBLE;
  VAR
    l_end: INTEGER;
    l_fudgedBufferedImageArray: JObjArray;
    l_index: INTEGER;
BEGIN
        l_end := l_totalImages;
        IF (jr_alen(l_bufferedImageArray) < l_totalImages) THEN
            l_end := jr_alen(l_bufferedImageArray);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_fudgedBufferedImageArray := jr_newObjArray(l_end);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_end) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_fudgedBufferedImageArray.a[l_index] := ImagesRatioUtil__u_fudge_2__hOD(this.jself, l_bufferedImageArray.a[l_index], l_ratio);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_fudgedBufferedImageArray;
    RETURN NIL;
END m_fudge_3__pAOID_rAO;

