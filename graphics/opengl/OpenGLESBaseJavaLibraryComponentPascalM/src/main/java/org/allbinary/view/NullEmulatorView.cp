(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.view*)

(*jclass NullEmulatorView extends Object implements EmulatorViewInterface*)
TYPE
  NullEmulatorView* = POINTER TO NullEmulatorViewDesc;
  NullEmulatorViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullEmulatorView__sinit: BOOLEAN;
  NullEmulatorView__sv_NULL_EMULATOR_VIEW*: Object;
PROCEDURE NullEmulatorView__sget_NULL_EMULATOR_VIEW*(): Object; BEGIN NullEmulatorView__clinit(); RETURN NullEmulatorView__sv_NULL_EMULATOR_VIEW END NullEmulatorView__sget_NULL_EMULATOR_VIEW;
PROCEDURE NullEmulatorView__sset_NULL_EMULATOR_VIEW*(v: Object): Object; BEGIN NullEmulatorView__clinit(); NullEmulatorView__sv_NULL_EMULATOR_VIEW := v; RETURN v END NullEmulatorView__sset_NULL_EMULATOR_VIEW;
PROCEDURE NullEmulatorView__clinit*();
BEGIN
    IF NullEmulatorView__sinit THEN RETURN END;
    NullEmulatorView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullEmulatorView__sv_NULL_EMULATOR_VIEW := NullEmulatorView__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullEmulatorView__clinit;
PROCEDURE NullEmulatorView__initFields*(this: NullEmulatorView);
BEGIN
END NullEmulatorView__initFields;
PROCEDURE NullEmulatorView__init_0__p*(this: NullEmulatorView);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullEmulatorView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullEmulatorView__init_0__p;
PROCEDURE NullEmulatorView__new_0__p*(): Object;
  VAR this: NullEmulatorView;
BEGIN
    NullEmulatorView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullEmulatorView__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullEmulatorView__new_0__p;
PROCEDURE (VAR this: NullEmulatorViewDesc) m_setMidlet_1__pO_rV*(l_midlet: Object), EXTENSIBLE;
BEGIN
END m_setMidlet_1__pO_rV;
PROCEDURE (VAR this: NullEmulatorViewDesc) m_onEmulatorInitComplete_1__pO_rV*(l_midletActivity: Object), EXTENSIBLE;
BEGIN
END m_onEmulatorInitComplete_1__pO_rV;
PROCEDURE (VAR this: NullEmulatorViewDesc) m_onSetDisplayable_1__pO_rV*(l_displayable: Object), EXTENSIBLE;
BEGIN
END m_onSetDisplayable_1__pO_rV;

