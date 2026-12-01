(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass BaseMenuBehavior extends Object*)
TYPE
  BaseMenuBehavior* = POINTER TO BaseMenuBehaviorDesc;
  BaseMenuBehaviorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BaseMenuBehavior__sinit: BOOLEAN;
  BaseMenuBehavior__sv_instance*: Object;
PROCEDURE BaseMenuBehavior__sget_instance*(): Object; BEGIN BaseMenuBehavior__clinit(); RETURN BaseMenuBehavior__sv_instance END BaseMenuBehavior__sget_instance;
PROCEDURE BaseMenuBehavior__sset_instance*(v: Object): Object; BEGIN BaseMenuBehavior__clinit(); BaseMenuBehavior__sv_instance := v; RETURN v END BaseMenuBehavior__sset_instance;
PROCEDURE BaseMenuBehavior__clinit*();
BEGIN
    IF BaseMenuBehavior__sinit THEN RETURN END;
    BaseMenuBehavior__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BaseMenuBehavior__sv_instance := BaseMenuBehavior__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BaseMenuBehavior__clinit;
PROCEDURE BaseMenuBehavior__initFields*(this: BaseMenuBehavior);
BEGIN
END BaseMenuBehavior__initFields;
PROCEDURE BaseMenuBehavior__init_0__p*(this: BaseMenuBehavior);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseMenuBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BaseMenuBehavior__init_0__p;
PROCEDURE BaseMenuBehavior__new_0__p*(): Object;
  VAR this: BaseMenuBehavior;
BEGIN
    BaseMenuBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseMenuBehavior__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseMenuBehavior__new_0__p;
PROCEDURE BaseMenuBehavior__s_getInstance_0__p*(): Object;
BEGIN
    BaseMenuBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BaseMenuBehavior__sget_instance();
    RETURN NIL;
END BaseMenuBehavior__s_getInstance_0__p;
PROCEDURE (VAR this: BaseMenuBehaviorDesc) m_onDisplayChangeEvent_2__pOO_rV*(l_allBinaryGameCanvas: Object; l_displayChangeEvent: Object), EXTENSIBLE;
BEGIN
END m_onDisplayChangeEvent_2__pOO_rV;
PROCEDURE (VAR this: BaseMenuBehaviorDesc) m_initSpecialPaint_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
        jm_setNonBotPaintableP_1__hO__cAllBinaryGameCanvas(l_allBinaryGameCanvas, NullPaintable__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_initSpecialPaint_1__pO_rV;
PROCEDURE (VAR this: BaseMenuBehaviorDesc) m_initMenu_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
END m_initMenu_1__pO_rV;
PROCEDURE (VAR this: BaseMenuBehaviorDesc) m_updateMenu_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
END m_updateMenu_1__pO_rV;
PROCEDURE (VAR this: BaseMenuBehaviorDesc) m_popupMenu_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
END m_popupMenu_1__pO_rV;
PROCEDURE (VAR this: BaseMenuBehaviorDesc) m_closeMenu_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
END m_closeMenu_1__pO_rV;

