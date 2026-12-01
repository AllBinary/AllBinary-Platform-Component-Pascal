(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass MirrorImageUtil extends Object*)
TYPE
  MirrorImageUtil* = POINTER TO MirrorImageUtilDesc;
  MirrorImageUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_imageUtil*: Object;
  END;
VAR
  MirrorImageUtil__sinit: BOOLEAN;
  MirrorImageUtil__sv_instance*: Object;
PROCEDURE MirrorImageUtil__sget_instance*(): Object; BEGIN MirrorImageUtil__clinit(); RETURN MirrorImageUtil__sv_instance END MirrorImageUtil__sget_instance;
PROCEDURE MirrorImageUtil__sset_instance*(v: Object): Object; BEGIN MirrorImageUtil__clinit(); MirrorImageUtil__sv_instance := v; RETURN v END MirrorImageUtil__sset_instance;
PROCEDURE MirrorImageUtil__clinit*();
BEGIN
    IF MirrorImageUtil__sinit THEN RETURN END;
    MirrorImageUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MirrorImageUtil__sv_instance := MirrorImageUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MirrorImageUtil__clinit;
PROCEDURE MirrorImageUtil__initFields*(this: MirrorImageUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageUtil := ImageUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MirrorImageUtil__initFields;
PROCEDURE MirrorImageUtil__s_getInstance_0__p*(): Object;
BEGIN
    MirrorImageUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MirrorImageUtil__sget_instance();
    RETURN NIL;
END MirrorImageUtil__s_getInstance_0__p;
PROCEDURE MirrorImageUtil__init_0__p*(this: MirrorImageUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MirrorImageUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MirrorImageUtil__init_0__p;
PROCEDURE MirrorImageUtil__new_0__p*(): Object;
  VAR this: MirrorImageUtil;
BEGIN
    MirrorImageUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MirrorImageUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MirrorImageUtil__new_0__p;
PROCEDURE (VAR this: MirrorImageUtilDesc) m_getImage_3__pOZZ_rO*(l_bufferedImage: Object; l_verticle: BOOLEAN; l_horizontal: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_newBufferedImage: Object;
    l_g: Object;
    l_tx: Object;
    l_op: Object;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Starting"), this.jself, jr_str("getImage"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_newBufferedImage := jm_create_2__hUU__cImageUtil(this.f_imageUtil, jm_getWidth_1__hN__cBufferedImage(l_bufferedImage, NIL), jm_getHeight_1__hN__cBufferedImage(l_bufferedImage, NIL));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_g := jm_createGraphics_0__h__cBufferedImage(l_newBufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF l_verticle THEN
            l_tx := AffineTransform__s_getScaleInstance_2__hII(1, (-1));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_translate_2__hIU__cAffineTransform(l_tx, 0, (-jm_getHeight_1__hN__cBufferedImage(l_bufferedImage, NIL)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_op := AffineTransformOp__new_2__hOU(l_tx, AffineTransformOp__sget_TYPE_NEAREST_NEIGHBOR());
            IF jr_exc # NIL THEN RETURN NIL END;
            l_bufferedImage := jm_filter_2__hON__cAffineTransformOp(l_op, l_bufferedImage, NIL);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF l_horizontal THEN
            l_tx := AffineTransform__s_getScaleInstance_2__hII((-1), 1);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_translate_2__hUI__cAffineTransform(l_tx, (-jm_getWidth_1__hN__cBufferedImage(l_bufferedImage, NIL)), 0);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_op := AffineTransformOp__new_2__hOU(l_tx, AffineTransformOp__sget_TYPE_NEAREST_NEIGHBOR());
            IF jr_exc # NIL THEN RETURN NIL END;
            l_bufferedImage := jm_filter_2__hON__cAffineTransformOp(l_op, l_bufferedImage, NIL);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        jm_drawImage_6__hOIIUUN__cGraphics2D(l_g, l_bufferedImage, 0, 0, jm_getWidth_1__hN__cBufferedImage(l_bufferedImage, NIL), jm_getHeight_1__hN__cBufferedImage(l_bufferedImage, NIL), NIL);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_dispose_0__h__cGraphics2D(l_g);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newBufferedImage;
    RETURN NIL;
END m_getImage_3__pOZZ_rO;
PROCEDURE (VAR this: MirrorImageUtilDesc) m_getImages_3__pOZZ_rAO*(l_bufferedImage: Object; l_verticle: BOOLEAN; l_horizontal: BOOLEAN): JObjArray, EXTENSIBLE;
  VAR
    l_width: INTEGER;
    l_height: INTEGER;
    l_cellHeight: INTEGER;
    l_cellWidth: INTEGER;
    l_numberOfFramesPerOrientation: INTEGER;
    l_numberOfFrames: INTEGER;
    l_bufferedImageArray: JObjArray;
    l_y: INTEGER;
    l_x: INTEGER;
    l_index: INTEGER;
BEGIN
        l_width := jm_getWidth_0__h__cBufferedImage(l_bufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_height := jm_getHeight_0__h__cBufferedImage(l_bufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_cellHeight := l_height;
        l_cellWidth := l_height;
        l_numberOfFramesPerOrientation := jr_idiv(l_width, l_cellWidth);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_numberOfFrames := l_numberOfFramesPerOrientation;
        IF l_verticle THEN
            l_numberOfFrames := (l_numberOfFrames * 2);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF l_horizontal THEN
            l_numberOfFrames := (l_numberOfFrames * 2);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_str("numberOfFramesPerOrientation: "), jr_strI(l_numberOfFramesPerOrientation)), jr_str(" numberOfFrames: ")), jr_strI(l_numberOfFrames)), this.jself, jr_str("getImages"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_bufferedImageArray := jr_newObjArray(l_numberOfFrames);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_y := 0;
        l_index := 0;
        WHILE (l_index < l_numberOfFramesPerOrientation) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_x := (l_index * l_cellWidth);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_bufferedImageArray.a[l_index] := jm_getSubimage_4__hIIII__cBufferedImage(l_bufferedImage, l_x, l_y, l_cellWidth, l_cellHeight);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_numberOfFramesPerOrientation) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_bufferedImageArray.a[(l_index + l_numberOfFramesPerOrientation)] := MirrorImageUtil__u_getImage_3__hOZZ(this.jself, l_bufferedImageArray.a[l_index], l_verticle, l_horizontal);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_bufferedImageArray;
    RETURN NIL;
END m_getImages_3__pOZZ_rAO;

