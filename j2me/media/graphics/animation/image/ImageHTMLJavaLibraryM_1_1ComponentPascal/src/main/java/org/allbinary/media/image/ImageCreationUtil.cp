(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImageCreationUtil extends Object*)
TYPE
  ImageCreationUtil* = POINTER TO ImageCreationUtilDesc;
  ImageCreationUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ImageCreationUtil__sinit: BOOLEAN;
  ImageCreationUtil__sv_instance*: Object;
PROCEDURE ImageCreationUtil__sget_instance*(): Object; BEGIN ImageCreationUtil__clinit(); RETURN ImageCreationUtil__sv_instance END ImageCreationUtil__sget_instance;
PROCEDURE ImageCreationUtil__sset_instance*(v: Object): Object; BEGIN ImageCreationUtil__clinit(); ImageCreationUtil__sv_instance := v; RETURN v END ImageCreationUtil__sset_instance;
PROCEDURE ImageCreationUtil__clinit*();
BEGIN
    IF ImageCreationUtil__sinit THEN RETURN END;
    ImageCreationUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImageCreationUtil__sv_instance := ImageCreationUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageCreationUtil__clinit;
PROCEDURE ImageCreationUtil__initFields*(this: ImageCreationUtil);
BEGIN
END ImageCreationUtil__initFields;
PROCEDURE ImageCreationUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImageCreationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageCreationUtil__sget_instance();
    RETURN NIL;
END ImageCreationUtil__s_getInstance_0__p;
PROCEDURE ImageCreationUtil__init_0__p*(this: ImageCreationUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageCreationUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageCreationUtil__init_0__p;
PROCEDURE ImageCreationUtil__new_0__p*(): Object;
  VAR this: ImageCreationUtil;
BEGIN
    ImageCreationUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageCreationUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageCreationUtil__new_0__p;
PROCEDURE (VAR this: ImageCreationUtilDesc) m_createImageWH_2__pII_rO*(l_width: INTEGER; l_height: INTEGER): Object, EXTENSIBLE;
  VAR
    l_image: Object;
BEGIN
        l_image := jm_get_3__hTII__cImageCache(GameFeatureImageCacheFactory__s_getInstance_0__h(), jm_getName_0__h(jr_classOf(this.jself)), l_width, l_height);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_image;
    RETURN NIL;
END m_createImageWH_2__pII_rO;
PROCEDURE (VAR this: ImageCreationUtilDesc) m_createImage_4__pIIFF_rO*(l_width: INTEGER; l_height: INTEGER; l_maxScaleX: SHORTREAL; l_maxScaleY: SHORTREAL): Object, EXTENSIBLE;
  VAR
    l_image: Object;
BEGIN
        l_image := jm_get_3__hTII__cImageCache(GameFeatureImageCacheFactory__s_getInstance_0__h(), jm_getName_0__h(jr_classOf(this.jself)), (jr_d2i(((jr_d2f(l_width) * l_maxScaleX))) + 1), (jr_d2i(((jr_d2f(l_height) * l_maxScaleY))) + 1));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_image;
    RETURN NIL;
END m_createImage_4__pIIFF_rO;

