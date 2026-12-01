(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image.sprite*)

(*jclass AdjustedSpriteIndexedAnimation extends SpriteIndexedAnimation*)
TYPE
  AdjustedSpriteIndexedAnimation* = POINTER TO AdjustedSpriteIndexedAnimationDesc;
  AdjustedSpriteIndexedAnimationDesc* = EXTENSIBLE RECORD (SpriteIndexedAnimationDesc)
    f_dx*: INTEGER;
    f_dy*: INTEGER;
  END;
VAR
  AdjustedSpriteIndexedAnimation__sinit: BOOLEAN;
PROCEDURE AdjustedSpriteIndexedAnimation__clinit*();
BEGIN
    IF AdjustedSpriteIndexedAnimation__sinit THEN RETURN END;
    AdjustedSpriteIndexedAnimation__sinit := TRUE;
    SpriteIndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdjustedSpriteIndexedAnimation__clinit;
PROCEDURE AdjustedSpriteIndexedAnimation__initFields*(this: AdjustedSpriteIndexedAnimation);
BEGIN
END AdjustedSpriteIndexedAnimation__initFields;
PROCEDURE AdjustedSpriteIndexedAnimation__init_6__pOOAOIIO*(this: AdjustedSpriteIndexedAnimation; l_sprite: Object; l_image: Object; l_basicColorArray: JObjArray; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object);
BEGIN
        SpriteIndexedAnimation__init_4__hOOAOO(this, l_sprite, l_image, l_basicColorArray, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedSpriteIndexedAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_dx := l_dx;
        this.f_dy := l_dy;
END AdjustedSpriteIndexedAnimation__init_6__pOOAOIIO;
PROCEDURE AdjustedSpriteIndexedAnimation__new_6__pOOAOIIO*(l_sprite: Object; l_image: Object; l_basicColorArray: JObjArray; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object): Object;
  VAR this: AdjustedSpriteIndexedAnimation;
BEGIN
    AdjustedSpriteIndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdjustedSpriteIndexedAnimation__init_6__pOOAOIIO(this, l_sprite, l_image, l_basicColorArray, l_dx, l_dy, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdjustedSpriteIndexedAnimation__new_6__pOOAOIIO;
PROCEDURE (VAR this: AdjustedSpriteIndexedAnimationDesc) m_paintFrame_4__pOIII_rV*(l_graphics: Object; l_frame: INTEGER; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        AdjustedSpriteIndexedAnimation__u_setFrame_1__hI(this.jself, l_frame);
        IF jr_exc # NIL THEN RETURN END;
        jm_setPosition_2__hII__cSprite(this.f_sprite, (l_x + this.f_dx), (l_y + this.f_dy));
        IF jr_exc # NIL THEN RETURN END;
        AdjustedSpriteIndexedAnimation__super_paint_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paintFrame_4__pOIII_rV;
PROCEDURE (VAR this: AdjustedSpriteIndexedAnimationDesc) m_paintXY_3__pOII_rV*(l_g: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_setPosition_2__hII__cSprite(this.f_sprite, (l_x + this.f_dx), (l_y + this.f_dy));
        IF jr_exc # NIL THEN RETURN END;
        AdjustedSpriteIndexedAnimation__super_paint_1__hO(this.jself, l_g);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: AdjustedSpriteIndexedAnimationDesc) m_paint_1__pO_rV*(l_g: Object), EXTENSIBLE;
BEGIN
        jm_setPosition_2__hII__cSprite(this.f_sprite, this.f_dx, this.f_dy);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedSpriteIndexedAnimation__super_paint_1__hO(this.jself, l_g);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

