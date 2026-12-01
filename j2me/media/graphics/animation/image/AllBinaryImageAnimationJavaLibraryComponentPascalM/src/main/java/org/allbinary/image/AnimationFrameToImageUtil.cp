(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image*)

(*jclass AnimationFrameToImageUtil extends Object*)
TYPE
  AnimationFrameToImageUtil* = POINTER TO AnimationFrameToImageUtilDesc;
  AnimationFrameToImageUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AnimationFrameToImageUtil__sinit: BOOLEAN;
  AnimationFrameToImageUtil__sv_instance*: Object;
PROCEDURE AnimationFrameToImageUtil__sget_instance*(): Object; BEGIN AnimationFrameToImageUtil__clinit(); RETURN AnimationFrameToImageUtil__sv_instance END AnimationFrameToImageUtil__sget_instance;
PROCEDURE AnimationFrameToImageUtil__sset_instance*(v: Object): Object; BEGIN AnimationFrameToImageUtil__clinit(); AnimationFrameToImageUtil__sv_instance := v; RETURN v END AnimationFrameToImageUtil__sset_instance;
PROCEDURE AnimationFrameToImageUtil__clinit*();
BEGIN
    IF AnimationFrameToImageUtil__sinit THEN RETURN END;
    AnimationFrameToImageUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AnimationFrameToImageUtil__sv_instance := AnimationFrameToImageUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AnimationFrameToImageUtil__clinit;
PROCEDURE AnimationFrameToImageUtil__initFields*(this: AnimationFrameToImageUtil);
BEGIN
END AnimationFrameToImageUtil__initFields;
PROCEDURE AnimationFrameToImageUtil__init_0__p*(this: AnimationFrameToImageUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AnimationFrameToImageUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AnimationFrameToImageUtil__init_0__p;
PROCEDURE AnimationFrameToImageUtil__new_0__p*(): Object;
  VAR this: AnimationFrameToImageUtil;
BEGIN
    AnimationFrameToImageUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnimationFrameToImageUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnimationFrameToImageUtil__new_0__p;
PROCEDURE AnimationFrameToImageUtil__s_getInstance_0__p*(): Object;
BEGIN
    AnimationFrameToImageUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AnimationFrameToImageUtil__sget_instance();
    RETURN NIL;
END AnimationFrameToImageUtil__s_getInstance_0__p;
PROCEDURE (VAR this: AnimationFrameToImageUtilDesc) m_getInstanceTranslate_3__pIIO_rO*(l_width: INTEGER; l_height: INTEGER; l_animationInterface: Object): Object, EXTENSIBLE;
  VAR
    l_image: Object;
    l_graphics: Object;
    l_tranlateX: INTEGER;
    l_tranlateY: INTEGER;
BEGIN
        l_image := jm_get_3__hTII__cImageCache(GameFeatureImageCacheFactory__s_getInstance_0__h(), jm_getName_0__h(jr_classOf(AnimationFrameToImageUtil__sget_instance())), (jr_ishr(((l_width * 3)), 1)), (jr_ishr(((l_height * 3)), 1)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_graphics := jm_getGraphics_0__h__cImage(l_image);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_tranlateX := (jr_ishr(l_width, 2));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_tranlateY := (jr_ishr(l_height, 2));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_translate_2__hII__cGraphics(l_graphics, l_tranlateX, l_tranlateY);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_paintXY_3__hOII__cAnimation(l_animationInterface, l_graphics, 0, 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_translate_2__hII__cGraphics(l_graphics, (-l_tranlateX), (-l_tranlateY));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_image;
    RETURN NIL;
END m_getInstanceTranslate_3__pIIO_rO;
PROCEDURE (VAR this: AnimationFrameToImageUtilDesc) m_getInstanceWH_3__pIIO_rO*(l_width: INTEGER; l_height: INTEGER; l_animationInterface: Object): Object, EXTENSIBLE;
  VAR
    l_image: Object;
    l_graphics: Object;
BEGIN
        l_image := jm_get_3__hTII__cImageCache(GameFeatureImageCacheFactory__s_getInstance_0__h(), jm_getName_0__h(jr_classOf(AnimationFrameToImageUtil__sget_instance())), l_width, l_height);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_graphics := jm_getGraphics_0__h__cImage(l_image);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_paintXY_3__hOII__cAnimation(l_animationInterface, l_graphics, 0, 0);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_image;
    RETURN NIL;
END m_getInstanceWH_3__pIIO_rO;

