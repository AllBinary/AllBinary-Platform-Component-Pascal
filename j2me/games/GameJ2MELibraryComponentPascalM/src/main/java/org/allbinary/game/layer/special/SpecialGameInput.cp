(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass SpecialGameInput extends Object implements SpecialGameInputInterface*)
TYPE
  SpecialGameInput* = POINTER TO SpecialGameInputDesc;
  SpecialGameInputDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  SpecialGameInput__sinit: BOOLEAN;
PROCEDURE SpecialGameInput__clinit*();
BEGIN
    IF SpecialGameInput__sinit THEN RETURN END;
    SpecialGameInput__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpecialGameInput__clinit;
PROCEDURE SpecialGameInput__initFields*(this: SpecialGameInput);
BEGIN
END SpecialGameInput__initFields;
PROCEDURE SpecialGameInput__init_0__p*(this: SpecialGameInput);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SpecialGameInput__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SpecialGameInput__init_0__p;
PROCEDURE SpecialGameInput__new_0__p*(): Object;
  VAR this: SpecialGameInput;
BEGIN
    SpecialGameInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpecialGameInput__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpecialGameInput__new_0__p;
PROCEDURE (VAR this: SpecialGameInputDesc) m_up_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_up_0__p_rV;
PROCEDURE (VAR this: SpecialGameInputDesc) m_down_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_down_0__p_rV;
PROCEDURE (VAR this: SpecialGameInputDesc) m_right_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_right_0__p_rV;
PROCEDURE (VAR this: SpecialGameInputDesc) m_left_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_left_0__p_rV;
PROCEDURE (VAR this: SpecialGameInputDesc) m_strafeLeft_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_strafeLeft_0__p_rV;
PROCEDURE (VAR this: SpecialGameInputDesc) m_strafeRight_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_strafeRight_0__p_rV;
PROCEDURE (VAR this: SpecialGameInputDesc) m_fire_2__pOO_rV*(l_layerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
END m_fire_2__pOO_rV;
PROCEDURE (VAR this: SpecialGameInputDesc) m_special1_2__pOO_rV*(l_layerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
END m_special1_2__pOO_rV;
PROCEDURE (VAR this: SpecialGameInputDesc) m_special2_2__pOO_rV*(l_layerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
END m_special2_2__pOO_rV;
PROCEDURE (VAR this: SpecialGameInputDesc) m_special3_2__pOO_rV*(l_layerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
END m_special3_2__pOO_rV;
PROCEDURE (VAR this: SpecialGameInputDesc) m_special4_2__pOO_rV*(l_layerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
END m_special4_2__pOO_rV;
PROCEDURE (VAR this: SpecialGameInputDesc) m_special5_2__pOO_rV*(l_layerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
END m_special5_2__pOO_rV;
PROCEDURE (VAR this: SpecialGameInputDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paint_1__pO_rV;
PROCEDURE (VAR this: SpecialGameInputDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paintThreed_1__pO_rV;

