(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.robot*)

(*jclass TempInputRobotNames extends Object*)
TYPE
  TempInputRobotNames* = POINTER TO TempInputRobotNamesDesc;
  TempInputRobotNamesDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TempInputRobotNames__sinit: BOOLEAN;
  TempInputRobotNames__sv_LOW_NAME*: Object;
  TempInputRobotNames__sv_SYS_NAME*: Object;
  TempInputRobotNames__sv_DX_NAME*: Object;
PROCEDURE TempInputRobotNames__sget_LOW_NAME*(): Object; BEGIN TempInputRobotNames__clinit(); RETURN TempInputRobotNames__sv_LOW_NAME END TempInputRobotNames__sget_LOW_NAME;
PROCEDURE TempInputRobotNames__sset_LOW_NAME*(v: Object): Object; BEGIN TempInputRobotNames__clinit(); TempInputRobotNames__sv_LOW_NAME := v; RETURN v END TempInputRobotNames__sset_LOW_NAME;
PROCEDURE TempInputRobotNames__sget_SYS_NAME*(): Object; BEGIN TempInputRobotNames__clinit(); RETURN TempInputRobotNames__sv_SYS_NAME END TempInputRobotNames__sget_SYS_NAME;
PROCEDURE TempInputRobotNames__sset_SYS_NAME*(v: Object): Object; BEGIN TempInputRobotNames__clinit(); TempInputRobotNames__sv_SYS_NAME := v; RETURN v END TempInputRobotNames__sset_SYS_NAME;
PROCEDURE TempInputRobotNames__sget_DX_NAME*(): Object; BEGIN TempInputRobotNames__clinit(); RETURN TempInputRobotNames__sv_DX_NAME END TempInputRobotNames__sget_DX_NAME;
PROCEDURE TempInputRobotNames__sset_DX_NAME*(v: Object): Object; BEGIN TempInputRobotNames__clinit(); TempInputRobotNames__sv_DX_NAME := v; RETURN v END TempInputRobotNames__sset_DX_NAME;
PROCEDURE TempInputRobotNames__clinit*();
BEGIN
    IF TempInputRobotNames__sinit THEN RETURN END;
    TempInputRobotNames__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TempInputRobotNames__sv_LOW_NAME := jr_str("Low Level");
    IF jr_exc # NIL THEN RETURN END;
    TempInputRobotNames__sv_SYS_NAME := jr_str("System Drivers");
    IF jr_exc # NIL THEN RETURN END;
    TempInputRobotNames__sv_DX_NAME := jr_str("DirectX");
    IF jr_exc # NIL THEN RETURN END;
END TempInputRobotNames__clinit;
PROCEDURE TempInputRobotNames__initFields*(this: TempInputRobotNames);
BEGIN
END TempInputRobotNames__initFields;
PROCEDURE TempInputRobotNames__init_0__p*(this: TempInputRobotNames);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TempInputRobotNames__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TempInputRobotNames__init_0__p;
PROCEDURE TempInputRobotNames__new_0__p*(): Object;
  VAR this: TempInputRobotNames;
BEGIN
    TempInputRobotNames__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TempInputRobotNames__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TempInputRobotNames__new_0__p;

