(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.image.sprite*)

(*jclass AnimationFactorySpriteScaleUtil extends Object*)
TYPE
  AnimationFactorySpriteScaleUtil* = POINTER TO AnimationFactorySpriteScaleUtilDesc;
  AnimationFactorySpriteScaleUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_imageCache*: Object;
    f_imageScaleUtil*: Object;
    f_openGLUtil*: Object;
    f_j2seMath*: Object;
    f_openGLESImageExclusionUtil*: Object;
  END;
VAR
  AnimationFactorySpriteScaleUtil__sinit: BOOLEAN;
  AnimationFactorySpriteScaleUtil__sv_instance*: Object;
PROCEDURE AnimationFactorySpriteScaleUtil__sget_instance*(): Object; BEGIN AnimationFactorySpriteScaleUtil__clinit(); RETURN AnimationFactorySpriteScaleUtil__sv_instance END AnimationFactorySpriteScaleUtil__sget_instance;
PROCEDURE AnimationFactorySpriteScaleUtil__sset_instance*(v: Object): Object; BEGIN AnimationFactorySpriteScaleUtil__clinit(); AnimationFactorySpriteScaleUtil__sv_instance := v; RETURN v END AnimationFactorySpriteScaleUtil__sset_instance;
PROCEDURE AnimationFactorySpriteScaleUtil__clinit*();
BEGIN
    IF AnimationFactorySpriteScaleUtil__sinit THEN RETURN END;
    AnimationFactorySpriteScaleUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AnimationFactorySpriteScaleUtil__sv_instance := AnimationFactorySpriteScaleUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AnimationFactorySpriteScaleUtil__clinit;
PROCEDURE AnimationFactorySpriteScaleUtil__initFields*(this: AnimationFactorySpriteScaleUtil);
BEGIN
    this.f_imageCache := ImageCacheFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageScaleUtil := ImageScaleUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_openGLUtil := OpenGLUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_j2seMath := J2SEMath__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_openGLESImageExclusionUtil := OpenGLESImageExclusionUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AnimationFactorySpriteScaleUtil__initFields;
PROCEDURE AnimationFactorySpriteScaleUtil__init_0__p*(this: AnimationFactorySpriteScaleUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AnimationFactorySpriteScaleUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AnimationFactorySpriteScaleUtil__init_0__p;
PROCEDURE AnimationFactorySpriteScaleUtil__new_0__p*(): Object;
  VAR this: AnimationFactorySpriteScaleUtil;
BEGIN
    AnimationFactorySpriteScaleUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnimationFactorySpriteScaleUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnimationFactorySpriteScaleUtil__new_0__p;
PROCEDURE AnimationFactorySpriteScaleUtil__s_getInstance_0__p*(): Object;
BEGIN
    AnimationFactorySpriteScaleUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AnimationFactorySpriteScaleUtil__sget_instance();
    RETURN NIL;
END AnimationFactorySpriteScaleUtil__s_getInstance_0__p;
PROCEDURE (VAR this: AnimationFactorySpriteScaleUtilDesc) m_createImage_5__pOIIII_rO*(l_image: Object; l_width: INTEGER; l_height: INTEGER; l_scaleWidth: INTEGER; l_scaleHeight: INTEGER): Object, EXTENSIBLE;
  VAR
    l_spriteFactory: Object;
    l_sprite: Object;
    l_scaledImage: Object;
    l_scaleX: SHORTREAL;
    l_scaleY: SHORTREAL;
    l_width2: INTEGER;
    l_height2: INTEGER;
    l_multiplesOf16Width: INTEGER;
    l_by16Width: INTEGER;
    l_multiplesOf16Height: INTEGER;
    l_by16Height: INTEGER;
BEGIN
        l_spriteFactory := SpriteFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        
        
        IF ((l_scaleWidth # 0) & (l_scaleHeight # 0)) THEN
            l_scaleX := ((jr_d2f(l_scaleWidth)) / (jr_d2f(l_width)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_scaleY := ((jr_d2f(l_scaleHeight)) / (jr_d2f(l_height)));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF ((((l_scaleX = 1.0E0) & (l_scaleY = 1.0E0))) OR (((l_scaleX = 0.0E0) OR (l_scaleY = 0.0E0)))) THEN
                l_scaledImage := jm_addImage_1__hO__cOpenGLUtil(this.f_openGLUtil, l_image);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_sprite := jm_createSprite_3__hOII__cSpriteFactory(l_spriteFactory, l_scaledImage, l_width, l_height);
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                IF jm_isCustomScaling_1__hO__cOpenGLESImageExclusionUtil(this.f_openGLESImageExclusionUtil, l_image) THEN
                    l_width2 := jm_round_1__hF__cJ2SEMath(this.f_j2seMath, (jr_d2f((l_scaleWidth)) - 0.5E0));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_height2 := jm_round_1__hF__cJ2SEMath(this.f_j2seMath, (jr_d2f((l_scaleHeight)) - 0.5E0));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_multiplesOf16Width := jr_idiv(l_width2, 16);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_by16Width := (l_multiplesOf16Width * 16);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_scaleX := ((jr_d2f(l_by16Width)) / jr_d2f(l_width));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_multiplesOf16Height := jr_idiv(l_height2, 16);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_by16Height := (l_multiplesOf16Height * 16);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    l_scaleY := ((jr_d2f(l_by16Height)) / jr_d2f(l_height));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    IF (l_scaleWidth < l_width) THEN
                        l_scaleX := (l_scaleX * 2.35E0);
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                    IF (l_scaleHeight < l_height) THEN
                        l_scaleY := (l_scaleY * 2.35E0);
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_scaledImage := jm_createImage2_7__hOOFFFFZ__cImageScaleUtil(this.f_imageScaleUtil, this.f_imageCache, l_image, l_scaleX, 1.0E0, l_scaleY, 1.0E0, TRUE);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_sprite := jm_createSprite_3__hOII__cSpriteFactory(l_spriteFactory, l_scaledImage, jr_d2i(((jr_d2f(l_width) * l_scaleX))), jr_d2i(((jr_d2f(l_height) * l_scaleY))));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            l_scaledImage := jm_addImage_1__hO__cOpenGLUtil(this.f_openGLUtil, l_image);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_sprite := jm_createSprite_3__hOII__cSpriteFactory(l_spriteFactory, l_scaledImage, l_width, l_height);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_sprite;
    RETURN NIL;
END m_createImage_5__pOIIII_rO;

