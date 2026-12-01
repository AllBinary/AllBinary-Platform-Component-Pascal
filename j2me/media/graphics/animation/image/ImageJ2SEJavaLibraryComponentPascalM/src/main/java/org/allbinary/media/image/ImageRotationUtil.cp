(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageRotationUtil extends Object*)
TYPE
  ImageRotationUtil* = POINTER TO ImageRotationUtilDesc;
  ImageRotationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_imageJ2SERotationUtil*: Object;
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
    this.f_imageJ2SERotationUtil := ImageJ2SERotationUtil__s_getInstance_0__h();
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
PROCEDURE (VAR this: ImageRotationUtilDesc) m_rotateImage_3__pOOI_rV*(l_originalImage: Object; l_image: Object; l_totalAngle: INTEGER), EXTENSIBLE;
  VAR
    l_j2seImage: Object;
    l_newBufferedImage: Object;
    l_originalAwtImage: Object;
    l_originalJ2SEImage: Object;
BEGIN
        IF jm_isMutable_0__h__cImage(l_image) THEN
            l_j2seImage := jcast_J2SEMutableImage(l_image);
            IF jr_exc # NIL THEN RETURN END;
            l_newBufferedImage := jcast_BufferedImage(jm_getImage_0__h__cJ2SEMutableImage(l_j2seImage));
            IF jr_exc # NIL THEN RETURN END;
            l_originalAwtImage := NIL;
            IF jm_isMutable_0__h__cImage(l_originalImage) THEN
                l_originalJ2SEImage := jcast_J2SEMutableImage(l_originalImage);
                IF jr_exc # NIL THEN RETURN END;
                l_originalAwtImage := jcast_Image(jm_getImage_0__h__cJ2SEMutableImage(l_originalJ2SEImage));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_originalJ2SEImage := jcast_J2SEImmutableImage(l_originalImage);
                IF jr_exc # NIL THEN RETURN END;
                l_originalAwtImage := jcast_Image(jm_getImage_0__h__cJ2SEImmutableImage(l_originalJ2SEImage));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_rotateImage_3__hOOI__cImageJ2SERotationUtil(this.f_imageJ2SERotationUtil, l_originalAwtImage, l_newBufferedImage, l_totalAngle);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            PreLogUtil__s_putOE_4__hTOTO(jr_str("Not Mutable"), this.jself, jr_str("getRotatedImage"), Exception__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_rotateImage_3__pOOI_rV;
PROCEDURE (VAR this: ImageRotationUtilDesc) m_createRotatedImage_2__pOI_rO*(l_originalImage: Object; l_rotationInDegrees: INTEGER): Object, EXTENSIBLE;
  VAR
    l_image: Object;
    l_originalAwtImage: Object;
    l_originalJ2SEImage: Object;
    l_j2seImage: Object;
    l_newBufferedImage: Object;
    l_bufferedImage: Object;
BEGIN
        l_image := jm_createImageWH_2__hII__cImageCreationUtil(ImageCreationUtil__s_getInstance_0__h(), jm_getWidth_0__h__cImage(l_originalImage), jm_getHeight_0__h__cImage(l_originalImage));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isMutable_0__h__cImage(l_image) THEN
            l_originalAwtImage := NIL;
            IF jm_isMutable_0__h__cImage(l_originalImage) THEN
                l_originalJ2SEImage := jcast_J2SEMutableImage(l_originalImage);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_originalAwtImage := jcast_Image(jm_getImage_0__h__cJ2SEMutableImage(l_originalJ2SEImage));
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                l_originalJ2SEImage := jcast_J2SEImmutableImage(l_originalImage);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_originalAwtImage := jcast_Image(jm_getImage_0__h__cJ2SEImmutableImage(l_originalJ2SEImage));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_j2seImage := jcast_J2SEMutableImage(l_image);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_newBufferedImage := jcast_BufferedImage(jm_getImage_0__h__cJ2SEMutableImage(l_j2seImage));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_bufferedImage := jm_createRotatedImage_3__hOOI__cImageJ2SERotationUtil(this.f_imageJ2SERotationUtil, l_originalAwtImage, l_newBufferedImage, l_rotationInDegrees);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_image;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Not Mutable")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_createRotatedImage_2__pOI_rO;

