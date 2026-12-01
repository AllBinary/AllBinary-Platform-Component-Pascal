(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.components.linux*)

(*jclass HardDriveController extends Object implements HardwareComponentInterface HardDriveControllerInterface*)
TYPE
  HardDriveController* = POINTER TO HardDriveControllerDesc;
  HardDriveControllerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_data*: Object;
  END;
VAR
  HardDriveController__sinit: BOOLEAN;
PROCEDURE HardDriveController__clinit*();
BEGIN
    IF HardDriveController__sinit THEN RETURN END;
    HardDriveController__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HardDriveController__clinit;
PROCEDURE HardDriveController__initFields*(this: HardDriveController);
BEGIN
END HardDriveController__initFields;
PROCEDURE HardDriveController__init_1__pT*(this: HardDriveController; l_data: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HardDriveController__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_data := l_data;
END HardDriveController__init_1__pT;
PROCEDURE HardDriveController__new_1__pT*(l_data: Object): Object;
  VAR this: HardDriveController;
BEGIN
    HardDriveController__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HardDriveController__init_1__pT(this, l_data);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HardDriveController__new_1__pT;
PROCEDURE (VAR this: HardDriveControllerDesc) m_compareTo_1__pO_rZ*(l_componentInterface: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_compareTo_1__pO_rZ;
PROCEDURE (VAR this: HardDriveControllerDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_data;
    RETURN NIL;
END m_toString_0__p_rT;

