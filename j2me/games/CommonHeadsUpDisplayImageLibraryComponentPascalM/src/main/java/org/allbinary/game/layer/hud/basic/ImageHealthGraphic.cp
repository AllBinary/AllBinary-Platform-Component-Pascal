(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.hud.basic*)

(*jclass ImageHealthGraphic extends HealthGraphic*)
TYPE
  ImageHealthGraphic* = POINTER TO ImageHealthGraphicDesc;
  ImageHealthGraphicDesc* = EXTENSIBLE RECORD (HealthGraphicDesc)
    f_image*: JObjArray;
  END;
VAR
  ImageHealthGraphic__sinit: BOOLEAN;
PROCEDURE ImageHealthGraphic__clinit*();
BEGIN
    IF ImageHealthGraphic__sinit THEN RETURN END;
    ImageHealthGraphic__sinit := TRUE;
    HealthGraphic__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageHealthGraphic__clinit;
PROCEDURE ImageHealthGraphic__initFields*(this: ImageHealthGraphic);
BEGIN
END ImageHealthGraphic__initFields;
PROCEDURE ImageHealthGraphic__init_4__pOOII*(this: ImageHealthGraphic; l_animationInterface: Object; l_healthInterface: Object; l_location: INTEGER; l_direction: INTEGER);
  VAR
    l_imageCacheFactory: Object;
    l_numOfHealth: INTEGER;
    l_index: INTEGER;
BEGIN
        HealthGraphic__init_4__hOOII(this, l_animationInterface, l_healthInterface, l_location, l_direction);
        IF jr_exc # NIL THEN RETURN END;
        ImageHealthGraphic__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_image := jr_newObjArray(jm_getMaxHealth_0__h(this.f_healthInterface));
        IF jr_exc # NIL THEN RETURN END;
        l_imageCacheFactory := ImageCacheFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_numOfHealth := 0;
        WHILE (l_numOfHealth <= ImageHealthGraphic__uget_max(this)) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_image.a[l_numOfHealth] := jm_get_3__hOII__cImageCacheFactory(l_imageCacheFactory, this, (l_numOfHealth + (1 * 10)), 10);
            IF jr_exc # NIL THEN RETURN END;
            l_numOfHealth := l_numOfHealth + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_numOfHealth := 0;
        WHILE (l_numOfHealth <= ImageHealthGraphic__uget_max(this)) DO
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
        WHILE (l_index < l_numOfHealth) DO
            IF jr_exc # NIL THEN RETURN END;
                jm_paint_3__hUII(this.f_animationInterface, jm_getGraphics_0__h(this.f_image.a[l_numOfHealth]), (l_numOfHealth * 10), 0);
                IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_numOfHealth := l_numOfHealth + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END ImageHealthGraphic__init_4__pOOII;
PROCEDURE ImageHealthGraphic__new_4__pOOII*(l_animationInterface: Object; l_healthInterface: Object; l_location: INTEGER; l_direction: INTEGER): Object;
  VAR this: ImageHealthGraphic;
BEGIN
    ImageHealthGraphic__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageHealthGraphic__init_4__pOOII(this, l_animationInterface, l_healthInterface, l_location, l_direction);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageHealthGraphic__new_4__pOOII;
PROCEDURE (VAR this: ImageHealthGraphicDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_drawImage_4__hOUUI__cGraphics(l_graphics, this.f_image.a[ImageHealthGraphic__uget_max(this.jself)], ImageHealthGraphic__uget_x(this.jself), ImageHealthGraphic__uget_y(this.jself), Anchor__sget_TOP_LEFT());
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

