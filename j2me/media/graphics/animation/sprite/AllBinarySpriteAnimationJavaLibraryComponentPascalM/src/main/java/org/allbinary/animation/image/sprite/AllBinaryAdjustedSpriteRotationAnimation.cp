(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image.sprite*)

(*jclass AllBinaryAdjustedSpriteRotationAnimation extends AllBinarySpriteRotationAnimation*)
TYPE
  AllBinaryAdjustedSpriteRotationAnimation* = POINTER TO AllBinaryAdjustedSpriteRotationAnimationDesc;
  AllBinaryAdjustedSpriteRotationAnimationDesc* = EXTENSIBLE RECORD (AllBinarySpriteRotationAnimationDesc)
    f_dx*: INTEGER;
    f_dy*: INTEGER;
  END;
VAR
  AllBinaryAdjustedSpriteRotationAnimation__sinit: BOOLEAN;
PROCEDURE AllBinaryAdjustedSpriteRotationAnimation__clinit*();
BEGIN
    IF AllBinaryAdjustedSpriteRotationAnimation__sinit THEN RETURN END;
    AllBinaryAdjustedSpriteRotationAnimation__sinit := TRUE;
    AllBinarySpriteRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryAdjustedSpriteRotationAnimation__clinit;
PROCEDURE AllBinaryAdjustedSpriteRotationAnimation__initFields*(this: AllBinaryAdjustedSpriteRotationAnimation);
BEGIN
END AllBinaryAdjustedSpriteRotationAnimation__initFields;
PROCEDURE AllBinaryAdjustedSpriteRotationAnimation__init_5__pOOIIO*(this: AllBinaryAdjustedSpriteRotationAnimation; l_sprite: Object; l_image: Object; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object);
BEGIN
        AllBinarySpriteRotationAnimation__init_3__hOOO(this, l_sprite, l_image, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryAdjustedSpriteRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_dx := l_dx;
        this.f_dy := l_dy;
END AllBinaryAdjustedSpriteRotationAnimation__init_5__pOOIIO;
PROCEDURE AllBinaryAdjustedSpriteRotationAnimation__new_5__pOOIIO*(l_sprite: Object; l_image: Object; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object): Object;
  VAR this: AllBinaryAdjustedSpriteRotationAnimation;
BEGIN
    AllBinaryAdjustedSpriteRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryAdjustedSpriteRotationAnimation__init_5__pOOIIO(this, l_sprite, l_image, l_dx, l_dy, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryAdjustedSpriteRotationAnimation__new_5__pOOIIO;
PROCEDURE (VAR this: AllBinaryAdjustedSpriteRotationAnimationDesc) m_paintXY_3__pOII_rV*(l_g: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_setPosition_2__hII__cSprite(this.f_sprite, (l_x + this.f_dx), (l_y + this.f_dy));
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryAdjustedSpriteRotationAnimation__u_paint_1__hO(this.jself, l_g);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

