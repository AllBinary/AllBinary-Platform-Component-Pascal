(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageRotationUtil extends Object*)
TYPE
  ImageRotationUtil* = POINTER TO ImageRotationUtilDesc;
  ImageRotationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_matrix*: Object;
    f_anchor*: INTEGER;
  END;
VAR
  ImageRotationUtil__sinit: BOOLEAN;
  ImageRotationUtil__sv_instance*: Object;
PROCEDURE ImageRotationUtil__sget_instance*(): Object; BEGIN ImageRotationUtil__clinit(); RETURN ImageRotationUtil__sv_instance END ImageRotationUtil__sget_instance;
PROCEDURE ImageRotationUtil__sset_instance*(v: Object): Object; BEGIN ImageRotationUtil__clinit(); ImageRotationUtil__sv_instance := v; RETURN v END ImageRotationUtil__sset_instance;
PROCEDURE ImageRotationUtil__clinit*();
BEGIN
    IF ImageRotationUtil__sinit THEN RETURN END;
    ImageRotationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageRotationUtil__sv_instance := ImageRotationUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageRotationUtil__clinit;
PROCEDURE ImageRotationUtil__initFields*(this: ImageRotationUtil);
BEGIN
    this.f_matrix := Matrix__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
END ImageRotationUtil__initFields;
PROCEDURE ImageRotationUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageRotationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageRotationUtil__sget_instance();
    RETURN NIL;
END ImageRotationUtil__s_getInstance_0__p;
PROCEDURE ImageRotationUtil__init_0__p*(this: ImageRotationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageRotationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageRotationUtil__init_0__p;
PROCEDURE ImageRotationUtil__new_0__p*(): Object;
  VAR this: ImageRotationUtil;
BEGIN
    ImageRotationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageRotationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageRotationUtil__new_0__p;
PROCEDURE (VAR this: ImageRotationUtilDesc) m_createRotatedImage_2__pOI_rO*(l_originalImage: Object; l_rotationInDegrees: INTEGER): Object, EXTENSIBLE;
  VAR
    l_image: Object;
    l_bitmap: Object;
    l_width: INTEGER;
    l_height: INTEGER;
    l_canvas: Object;
BEGIN
        l_image := jm_createImageWH_2__hII__cImageCreationUtil(ImageCreationUtil__s_getInstance_0__h(), jm_getWidth_0__h__cImage(l_originalImage), jm_getHeight_0__h__cImage(l_originalImage));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isMutable_0__h__cImage(l_image) THEN
            l_bitmap := jm_getBitmap_0__h__cAndroidImageInterface((jcast_AndroidImageInterface(l_image)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_width := jm_getWidth_0__h__cBitmap(l_bitmap);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_height := jm_getHeight_0__h__cBitmap(l_bitmap);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_setRotate_3__hFFF__cMatrix(this.f_matrix, jr_d2f(l_rotationInDegrees), jr_d2f((jr_ishr(l_width, 1))), jr_d2f((jr_ishr(l_height, 1))));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_canvas := jm_getCanvas_0__h__cAndroidImageInterface((jcast_AndroidImageInterface(l_image)));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_concat_1__hO__cCanvas(l_canvas, this.f_matrix);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_drawImage_4__hOIII__cGraphics(jm_getGraphics_0__h__cImage(l_image), l_originalImage, 0, 0, this.f_anchor);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_image;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Not Mutable")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_createRotatedImage_2__pOI_rO;

