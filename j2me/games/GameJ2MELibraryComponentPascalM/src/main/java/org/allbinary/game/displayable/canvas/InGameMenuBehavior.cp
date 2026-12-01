(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass InGameMenuBehavior extends BaseMenuBehavior*)
TYPE
  InGameMenuBehavior* = POINTER TO InGameMenuBehaviorDesc;
  InGameMenuBehaviorDesc* = EXTENSIBLE RECORD (BaseMenuBehaviorDesc)
  END;
VAR
  InGameMenuBehavior__sinit: BOOLEAN;
  InGameMenuBehavior__sv_instanceC*: Object;
PROCEDURE InGameMenuBehavior__sget_instanceC*(): Object; BEGIN InGameMenuBehavior__clinit(); RETURN InGameMenuBehavior__sv_instanceC END InGameMenuBehavior__sget_instanceC;
PROCEDURE InGameMenuBehavior__sset_instanceC*(v: Object): Object; BEGIN InGameMenuBehavior__clinit(); InGameMenuBehavior__sv_instanceC := v; RETURN v END InGameMenuBehavior__sset_instanceC;
PROCEDURE InGameMenuBehavior__clinit*();
BEGIN
    IF InGameMenuBehavior__sinit THEN RETURN END;
    InGameMenuBehavior__sinit := TRUE;
    BaseMenuBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InGameMenuBehavior__sv_instanceC := InGameMenuBehavior__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InGameMenuBehavior__clinit;
PROCEDURE InGameMenuBehavior__initFields*(this: InGameMenuBehavior);
BEGIN
END InGameMenuBehavior__initFields;
PROCEDURE InGameMenuBehavior__init_0__p*(this: InGameMenuBehavior);
BEGIN
    BaseMenuBehavior__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InGameMenuBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InGameMenuBehavior__init_0__p;
PROCEDURE InGameMenuBehavior__new_0__p*(): Object;
  VAR this: InGameMenuBehavior;
BEGIN
    InGameMenuBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InGameMenuBehavior__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InGameMenuBehavior__new_0__p;
PROCEDURE InGameMenuBehavior__s_getInstance_0__p*(): Object;
BEGIN
    InGameMenuBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InGameMenuBehavior__sget_instanceC();
    RETURN NIL;
END InGameMenuBehavior__s_getInstance_0__p;
PROCEDURE (VAR this: InGameMenuBehaviorDesc) m_onDisplayChangeEvent_2__pOO_rV*(l_allBinaryGameCanvas: Object; l_displayChangeEvent: Object), EXTENSIBLE;
BEGIN
        jm_updateMenuFromEvent_1__hO__cAllBinaryGameCanvas(l_allBinaryGameCanvas, l_displayChangeEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_onDisplayChangeEvent_2__pOO_rV;
PROCEDURE (VAR this: InGameMenuBehaviorDesc) m_initSpecialPaint_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
        jm_setNonBotPaintableP_1__hO__cAllBinaryGameCanvas(l_allBinaryGameCanvas, GameCanvasNonBotPaintable__new_1__hO(l_allBinaryGameCanvas));
        IF jr_exc # NIL THEN RETURN END;
END m_initSpecialPaint_1__pO_rV;
PROCEDURE (VAR this: InGameMenuBehaviorDesc) m_initMenu_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
        jm_initMenu2_0__h__cAllBinaryGameCanvas(l_allBinaryGameCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_initMenu_1__pO_rV;
PROCEDURE (VAR this: InGameMenuBehaviorDesc) m_updateMenu_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
        jm_initMenu2_0__h__cAllBinaryGameCanvas(l_allBinaryGameCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_updateMenu_1__pO_rV;
PROCEDURE (VAR this: InGameMenuBehaviorDesc) m_popupMenu_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
        jm_popupMenu2_0__h__cAllBinaryGameCanvas(l_allBinaryGameCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_popupMenu_1__pO_rV;
PROCEDURE (VAR this: InGameMenuBehaviorDesc) m_closeMenu_1__pO_rV*(l_allBinaryGameCanvas: Object), EXTENSIBLE;
BEGIN
        jm_closeMenu2_0__h__cAllBinaryGameCanvas(l_allBinaryGameCanvas);
        IF jr_exc # NIL THEN RETURN END;
END m_closeMenu_1__pO_rV;

