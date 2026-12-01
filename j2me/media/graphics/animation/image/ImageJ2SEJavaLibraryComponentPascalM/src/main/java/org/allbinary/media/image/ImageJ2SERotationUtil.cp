(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageJ2SERotationUtil extends Object*)
TYPE
  ImageJ2SERotationUtil* = POINTER TO ImageJ2SERotationUtilDesc;
  ImageJ2SERotationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_imageUtil*: Object;
    f_imageJ2SEUtil*: Object;
    f_TWO_PIE*: REAL;
  END;
VAR
  ImageJ2SERotationUtil__sinit: BOOLEAN;
  ImageJ2SERotationUtil__sv_instance*: Object;
PROCEDURE ImageJ2SERotationUtil__sget_instance*(): Object; BEGIN ImageJ2SERotationUtil__clinit(); RETURN ImageJ2SERotationUtil__sv_instance END ImageJ2SERotationUtil__sget_instance;
PROCEDURE ImageJ2SERotationUtil__sset_instance*(v: Object): Object; BEGIN ImageJ2SERotationUtil__clinit(); ImageJ2SERotationUtil__sv_instance := v; RETURN v END ImageJ2SERotationUtil__sset_instance;
PROCEDURE ImageJ2SERotationUtil__clinit*();
BEGIN
    IF ImageJ2SERotationUtil__sinit THEN RETURN END;
    ImageJ2SERotationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageJ2SERotationUtil__sv_instance := ImageJ2SERotationUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageJ2SERotationUtil__clinit;
PROCEDURE ImageJ2SERotationUtil__initFields*(this: ImageJ2SERotationUtil);
BEGIN
    this.f_imageUtil := ImageUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageJ2SEUtil := ImageJ2SEUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_TWO_PIE := (2.0E0 * Math__sget_PI());
    IF jr_exc # NIL THEN RETURN END;
END ImageJ2SERotationUtil__initFields;
PROCEDURE ImageJ2SERotationUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageJ2SERotationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageJ2SERotationUtil__sget_instance();
    RETURN NIL;
END ImageJ2SERotationUtil__s_getInstance_0__p;
PROCEDURE ImageJ2SERotationUtil__init_0__p*(this: ImageJ2SERotationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageJ2SERotationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageJ2SERotationUtil__init_0__p;
PROCEDURE ImageJ2SERotationUtil__new_0__p*(): Object;
  VAR this: ImageJ2SERotationUtil;
BEGIN
    ImageJ2SERotationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageJ2SERotationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageJ2SERotationUtil__new_0__p;
PROCEDURE (VAR this: ImageJ2SERotationUtilDesc) m_getRotatedImage_2__pOI_rO*(l_bufferedImage: Object; l_totalAngle: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN ImageJ2SERotationUtil__u_getRotatedImageRadians_2__hOD(this.jself, l_bufferedImage, ((ImageJ2SERotationUtil__uget_TWO_PIE(this.jself) * jr_d(l_totalAngle)) / 360.0E0));
    RETURN NIL;
END m_getRotatedImage_2__pOI_rO;
PROCEDURE (VAR this: ImageJ2SERotationUtilDesc) m_getRotatedImageRadians_2__pOD_rO*(l_bufferedImage: Object; l_radians: REAL): Object, EXTENSIBLE;
  VAR
    l_newBufferedImage: Object;
BEGIN
        l_newBufferedImage := jm_create_2__hUU__cImageUtil(this.f_imageUtil, jm_getWidth_1__hN__cImage(l_bufferedImage, NIL), jm_getHeight_1__hN__cImage(l_bufferedImage, NIL));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageJ2SERotationUtil__u_drawRotatedImageRadians_4__hOOUD(this.jself, l_bufferedImage, l_newBufferedImage, jm_createGraphics_0__h__cBufferedImage(l_newBufferedImage), l_radians);
    RETURN NIL;
END m_getRotatedImageRadians_2__pOD_rO;
PROCEDURE (VAR this: ImageJ2SERotationUtilDesc) m_drawRotatedImageRadians_4__pOOOD_rO*(l_bufferedImage: Object; l_newBufferedImage: Object; l_g: Object; l_radians: REAL): Object, EXTENSIBLE;
BEGIN
        jm_rotate_3__hDUU__cGraphics2D(l_g, l_radians, jr_idiv(jm_getWidth_1__hN__cBufferedImage(l_newBufferedImage, NIL), 2), jr_idiv(jm_getHeight_1__hN__cBufferedImage(l_newBufferedImage, NIL), 2));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_drawImage_6__hOIIUUN__cGraphics2D(l_g, l_bufferedImage, 0, 0, jm_getWidth_1__hN__cImage(l_bufferedImage, NIL), jm_getHeight_1__hN__cImage(l_bufferedImage, NIL), NIL);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_dispose_0__h__cGraphics2D(l_g);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_newBufferedImage;
    RETURN NIL;
END m_drawRotatedImageRadians_4__pOOOD_rO;
PROCEDURE (VAR this: ImageJ2SERotationUtilDesc) m_rotateImage_3__pOOI_rO*(l_bufferedImage: Object; l_newBufferedImage: Object; l_totalAngle: INTEGER): Object, EXTENSIBLE;
  VAR
    l_g: Object;
BEGIN
        l_g := jm_createGraphics_0__h__cBufferedImage(l_newBufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setBackground_1__hO__cGraphics2D(l_g, jgetf_TRANSPARENT_COLOR__cImageJ2SEUtil(this.f_imageJ2SEUtil));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_clearRect_4__hIIII__cGraphics2D(l_g, 0, 0, jm_getWidth_0__h__cBufferedImage(l_newBufferedImage), jm_getHeight_0__h__cBufferedImage(l_newBufferedImage));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageJ2SERotationUtil__u_drawRotatedImageRadians_4__hOOOD(this.jself, l_bufferedImage, l_newBufferedImage, l_g, ((ImageJ2SERotationUtil__uget_TWO_PIE(this.jself) * jr_d(l_totalAngle)) / 360.0E0));
    RETURN NIL;
END m_rotateImage_3__pOOI_rO;
PROCEDURE (VAR this: ImageJ2SERotationUtilDesc) m_createRotatedImage_3__pOOI_rO*(l_bufferedImage: Object; l_newBufferedImage: Object; l_totalAngle: INTEGER): Object, EXTENSIBLE;
  VAR
    l_g: Object;
BEGIN
        l_g := jm_createGraphics_0__h__cBufferedImage(l_newBufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageJ2SERotationUtil__u_drawRotatedImageRadians_4__hOOOD(this.jself, l_bufferedImage, l_newBufferedImage, l_g, ((ImageJ2SERotationUtil__uget_TWO_PIE(this.jself) * jr_d(l_totalAngle)) / 360.0E0));
    RETURN NIL;
END m_createRotatedImage_3__pOOI_rO;
PROCEDURE (VAR this: ImageJ2SERotationUtilDesc) m_getRotatedImages_3__pOII_rAO*(l_bufferedImage: Object; l_numberOfFrames: INTEGER; l_totalAngle: INTEGER): JObjArray, EXTENSIBLE;
  VAR
    l_bufferedImageArray: JObjArray;
    l_arc: REAL;
    l_size: INTEGER;
    l_radians: REAL;
    l_index: INTEGER;
BEGIN
        l_bufferedImageArray := jr_newObjArray(l_numberOfFrames);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_arc := (((this.f_TWO_PIE) * jr_d(l_totalAngle)) / 360.0E0);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_bufferedImageArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_radians := (((l_arc / jr_d(l_size))) * jr_d(l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_bufferedImageArray.a[l_index] := ImageJ2SERotationUtil__u_getRotatedImageRadians_2__hOD(this.jself, l_bufferedImage, l_radians);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_bufferedImageArray;
    RETURN NIL;
END m_getRotatedImages_3__pOII_rAO;
PROCEDURE (VAR this: ImageJ2SERotationUtilDesc) m_createSpriteImage_1__pAO_rO*(l_bufferedImageArray: JObjArray): Object, EXTENSIBLE;
  VAR
    l_columns: INTEGER;
    l_rows: INTEGER;
    l_size: INTEGER;
    l_firstBufferedImage: Object;
    l_bufferedImage: Object;
    l_g: Object;
    l_columnIndex: INTEGER;
    l_rowIndex: INTEGER;
    l_nextBufferedImage: Object;
    l_index: INTEGER;
BEGIN
        l_columns := 9;
        l_rows := 0;
        l_size := jr_alen(l_bufferedImageArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_size < l_columns) THEN
            l_columns := l_size;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_rows := (jr_idiv(l_size, l_columns));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jr_irem(l_size, l_columns) # 0) THEN
            l_rows := l_rows + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_firstBufferedImage := l_bufferedImageArray.a[0];
        l_bufferedImage := jm_create_2__hUU__cImageUtil(this.f_imageUtil, (jm_getWidth_1__hN__cBufferedImage(l_firstBufferedImage, NIL) * l_columns), (jm_getHeight_1__hN__cBufferedImage(l_firstBufferedImage, NIL) * l_rows));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_g := jm_createGraphics_0__h__cBufferedImage(l_bufferedImage);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_columnIndex := 0;
        l_rowIndex := 0;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            IF ((jr_idiv(l_index, 9) # 0) & (jr_irem(l_index, 9) = 0)) THEN
                l_rowIndex := l_rowIndex + 1;
                l_columnIndex := 0;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_nextBufferedImage := l_bufferedImageArray.a[l_index];
            jm_drawImage_6__hOUUUUN__cGraphics2D(l_g, l_nextBufferedImage, (jm_getWidth_1__hN__cBufferedImage(l_nextBufferedImage, NIL) * l_columnIndex), (jm_getHeight_1__hN__cBufferedImage(l_nextBufferedImage, NIL) * l_rowIndex), jm_getWidth_1__hN__cBufferedImage(l_nextBufferedImage, NIL), jm_getHeight_1__hN__cBufferedImage(l_nextBufferedImage, NIL), NIL);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_columnIndex := l_columnIndex + 1;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_dispose_0__h__cGraphics2D(l_g);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_bufferedImage;
    RETURN NIL;
END m_createSpriteImage_1__pAO_rO;

