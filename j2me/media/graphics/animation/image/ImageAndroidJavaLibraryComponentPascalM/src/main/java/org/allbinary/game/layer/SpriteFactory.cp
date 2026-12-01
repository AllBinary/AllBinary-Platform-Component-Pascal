(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass SpriteFactory extends Object implements SpriteFactoryInterface*)
TYPE
  SpriteFactory* = POINTER TO SpriteFactoryDesc;
  SpriteFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  SpriteFactory__sinit: BOOLEAN;
  SpriteFactory__sv_instance*: Object;
PROCEDURE SpriteFactory__sget_instance*(): Object; BEGIN SpriteFactory__clinit(); RETURN SpriteFactory__sv_instance END SpriteFactory__sget_instance;
PROCEDURE SpriteFactory__sset_instance*(v: Object): Object; BEGIN SpriteFactory__clinit(); SpriteFactory__sv_instance := v; RETURN v END SpriteFactory__sset_instance;
PROCEDURE SpriteFactory__clinit*();
BEGIN
    IF SpriteFactory__sinit THEN RETURN END;
    SpriteFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SpriteFactory__sv_instance := SpriteFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SpriteFactory__clinit;
PROCEDURE SpriteFactory__initFields*(this: SpriteFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SpriteFactory__initFields;
PROCEDURE SpriteFactory__init_0__p*(this: SpriteFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SpriteFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SpriteFactory__init_0__p;
PROCEDURE SpriteFactory__new_0__p*(): Object;
  VAR this: SpriteFactory;
BEGIN
    SpriteFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpriteFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpriteFactory__new_0__p;
PROCEDURE SpriteFactory__s_getInstance_0__p*(): Object;
BEGIN
    SpriteFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SpriteFactory__sget_instance();
    RETURN NIL;
END SpriteFactory__s_getInstance_0__p;
PROCEDURE (VAR this: SpriteFactoryDesc) m_createSprite_3__pOII_rO*(l_image: Object; l_frameWidth: INTEGER; l_frameHeight: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN Sprite__new_5__hOIIII(l_image, l_frameWidth, l_frameHeight, jr_idiv(jm_getWidth_0__h__cImage(l_image), l_frameWidth), jr_idiv(jm_getHeight_0__h__cImage(l_image), l_frameHeight));
    RETURN NIL;
END m_createSprite_3__pOII_rO;

