(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageUnifierUtil extends Object*)
TYPE
  ImageUnifierUtil* = POINTER TO ImageUnifierUtilDesc;
  ImageUnifierUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_imageUtil*: Object;
  END;
VAR
  ImageUnifierUtil__sinit: BOOLEAN;
  ImageUnifierUtil__sv_instance*: Object;
PROCEDURE ImageUnifierUtil__sget_instance*(): Object; BEGIN ImageUnifierUtil__clinit(); RETURN ImageUnifierUtil__sv_instance END ImageUnifierUtil__sget_instance;
PROCEDURE ImageUnifierUtil__sset_instance*(v: Object): Object; BEGIN ImageUnifierUtil__clinit(); ImageUnifierUtil__sv_instance := v; RETURN v END ImageUnifierUtil__sset_instance;
PROCEDURE ImageUnifierUtil__clinit*();
BEGIN
    IF ImageUnifierUtil__sinit THEN RETURN END;
    ImageUnifierUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageUnifierUtil__sv_instance := ImageUnifierUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageUnifierUtil__clinit;
PROCEDURE ImageUnifierUtil__initFields*(this: ImageUnifierUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageUtil := ImageUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageUnifierUtil__initFields;
PROCEDURE ImageUnifierUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageUnifierUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageUnifierUtil__sget_instance();
    RETURN NIL;
END ImageUnifierUtil__s_getInstance_0__p;
PROCEDURE ImageUnifierUtil__init_0__p*(this: ImageUnifierUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageUnifierUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageUnifierUtil__init_0__p;
PROCEDURE ImageUnifierUtil__new_0__p*(): Object;
  VAR this: ImageUnifierUtil;
BEGIN
    ImageUnifierUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageUnifierUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageUnifierUtil__new_0__p;
PROCEDURE (VAR this: ImageUnifierUtilDesc) m_getDefaultConfiguration_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_ge: Object;
    l_gd: Object;
BEGIN
        l_ge := GraphicsEnvironment__s_getLocalGraphicsEnvironment_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_gd := jm_getDefaultScreenDevice_0__h__cGraphicsEnvironment(l_ge);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getDefaultConfiguration_0__h__cGraphicsDevice(l_gd);
    RETURN NIL;
END m_getDefaultConfiguration_0__p_rO;
PROCEDURE (VAR this: ImageUnifierUtilDesc) m_getImage_2__pAOO_rO*(l_bufferedImageArray: JObjArray; l_imageUnifierProperties: Object): Object, EXTENSIBLE;
  VAR
    l_newBufferedImage: Object;
    l_commonLabels: Object;
    l_g: Object;
    l_columnIndex: INTEGER;
    l_rowIndex: INTEGER;
    l_x: INTEGER;
    l_y: INTEGER;
    l_totalColumnsMinusOne: INTEGER;
    l_index: INTEGER;
BEGIN
        l_newBufferedImage := jm_create_2__hII__cImageUtil(this.f_imageUtil, jm_getWidth_0__h__cImageUnifierProperties(l_imageUnifierProperties), jm_getHeight_0__h__cImageUnifierProperties(l_imageUnifierProperties));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_commonLabels := CommonLabels__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_concat(jr_str("Setting Image - "), jgetf_WIDTH_LABEL__cCommonLabels(l_commonLabels)), jr_strO(jm_getWidth_0__h__cBufferedImage(l_newBufferedImage))), jgetf_HEIGHT_LABEL__cCommonLabels(l_commonLabels)), jr_strO(jm_getHeight_0__h__cBufferedImage(l_newBufferedImage))), this.jself, jr_str("getImage"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_g := jm_createGraphics_0__h__cBufferedImage(l_newBufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_columnIndex := 0;
        l_rowIndex := 0;
        l_index := 0;
        WHILE (l_index < jr_alen(l_bufferedImageArray)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_x := (jm_intValue_0__h__cInteger(jm_getWidth_0__h__cImageUnifierCell(jm_getImageUnifierCell_0__h__cImageUnifierProperties(l_imageUnifierProperties))) * jr_postincI(l_columnIndex));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_y := (jm_intValue_0__h__cInteger(jm_getHeight_0__h__cImageUnifierCell(jm_getImageUnifierCell_0__h__cImageUnifierProperties(l_imageUnifierProperties))) * l_rowIndex);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_str("Adding Image: "), jr_strI(l_index)), jr_str(" x: ")), jr_strI(l_x)), jr_str(" y: ")), jr_strI(l_y)), this.jself, jr_str("getImage"));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_drawImage_6__hOIIIIN__cGraphics2D(l_g, l_bufferedImageArray.a[l_index], l_x, l_y, jm_intValue_0__h__cInteger(jm_getWidth_0__h__cImageUnifierCell(jm_getImageUnifierCell_0__h__cImageUnifierProperties(l_imageUnifierProperties))), jm_intValue_0__h__cInteger(jm_getHeight_0__h__cImageUnifierCell(jm_getImageUnifierCell_0__h__cImageUnifierProperties(l_imageUnifierProperties))), NIL);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_totalColumnsMinusOne := ((jm_intValue_0__h__cInteger(jm_getColumns_0__h__cImageUnifierProperties(l_imageUnifierProperties)) - 1));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_columnIndex > l_totalColumnsMinusOne) THEN
                l_rowIndex := l_rowIndex + 1;
                l_columnIndex := 0;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_dispose_0__h__cGraphics2D(l_g);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newBufferedImage;
    RETURN NIL;
END m_getImage_2__pAOO_rO;

