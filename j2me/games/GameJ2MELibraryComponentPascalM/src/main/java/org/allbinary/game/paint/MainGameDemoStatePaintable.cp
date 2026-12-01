(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.paint*)

(*jclass MainGameDemoStatePaintable extends Paintable*)
TYPE
  MainGameDemoStatePaintable* = POINTER TO MainGameDemoStatePaintableDesc;
  MainGameDemoStatePaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_ownershipPaintableInterface*: Object;
    f_menuPaintableInterface*: Object;
  END;
VAR
  MainGameDemoStatePaintable__sinit: BOOLEAN;
PROCEDURE MainGameDemoStatePaintable__clinit*();
BEGIN
    IF MainGameDemoStatePaintable__sinit THEN RETURN END;
    MainGameDemoStatePaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MainGameDemoStatePaintable__clinit;
PROCEDURE MainGameDemoStatePaintable__initFields*(this: MainGameDemoStatePaintable);
BEGIN
END MainGameDemoStatePaintable__initFields;
PROCEDURE MainGameDemoStatePaintable__init_2__pOO*(this: MainGameDemoStatePaintable; l_ownershipPaintableInterface: Object; l_menuPaintableInterface: Object);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MainGameDemoStatePaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_ownershipPaintableInterface := l_ownershipPaintableInterface;
        this.f_menuPaintableInterface := l_menuPaintableInterface;
END MainGameDemoStatePaintable__init_2__pOO;
PROCEDURE MainGameDemoStatePaintable__new_2__pOO*(l_ownershipPaintableInterface: Object; l_menuPaintableInterface: Object): Object;
  VAR this: MainGameDemoStatePaintable;
BEGIN
    MainGameDemoStatePaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MainGameDemoStatePaintable__init_2__pOO(this, l_ownershipPaintableInterface, l_menuPaintableInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MainGameDemoStatePaintable__new_2__pOO;
PROCEDURE (VAR this: MainGameDemoStatePaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paint_1__hO__cPaintable(this.f_menuPaintableInterface, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cPaintable(this.f_ownershipPaintableInterface, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: MainGameDemoStatePaintableDesc) m_getOwnershipPaintableInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_ownershipPaintableInterface;
    RETURN NIL;
END m_getOwnershipPaintableInterface_0__p_rO;
PROCEDURE (VAR this: MainGameDemoStatePaintableDesc) m_getMenuPaintableInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_menuPaintableInterface;
    RETURN NIL;
END m_getMenuPaintableInterface_0__p_rO;

