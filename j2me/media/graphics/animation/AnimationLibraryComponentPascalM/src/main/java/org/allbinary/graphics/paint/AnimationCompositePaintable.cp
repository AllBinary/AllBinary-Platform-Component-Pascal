(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.paint*)

(*jclass AnimationCompositePaintable extends InitUpdatePaintable*)
TYPE
  AnimationCompositePaintable* = POINTER TO AnimationCompositePaintableDesc;
  AnimationCompositePaintableDesc* = EXTENSIBLE RECORD (InitUpdatePaintableDesc)
    f_animationInterface*: Object;
  END;
VAR
  AnimationCompositePaintable__sinit: BOOLEAN;
PROCEDURE AnimationCompositePaintable__clinit*();
BEGIN
    IF AnimationCompositePaintable__sinit THEN RETURN END;
    AnimationCompositePaintable__sinit := TRUE;
    InitUpdatePaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AnimationCompositePaintable__clinit;
PROCEDURE AnimationCompositePaintable__initFields*(this: AnimationCompositePaintable);
BEGIN
END AnimationCompositePaintable__initFields;
PROCEDURE AnimationCompositePaintable__init_1__pO*(this: AnimationCompositePaintable; l_animationInterface: Object);
BEGIN
    InitUpdatePaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AnimationCompositePaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_animationInterface := l_animationInterface;
END AnimationCompositePaintable__init_1__pO;
PROCEDURE AnimationCompositePaintable__new_1__pO*(l_animationInterface: Object): Object;
  VAR this: AnimationCompositePaintable;
BEGIN
    AnimationCompositePaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnimationCompositePaintable__init_1__pO(this, l_animationInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnimationCompositePaintable__new_1__pO;
PROCEDURE (VAR this: AnimationCompositePaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paintXY_3__hOII__cAnimation(this.f_animationInterface, l_graphics, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: AnimationCompositePaintableDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paintThreedXYZ_4__hOIII__cAnimation(this.f_animationInterface, l_graphics, 0, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paintThreed_1__pO_rV;

