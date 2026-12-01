(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.emulator.device*)

(*jclass TrueTypeFontUtilBase extends Object*)
TYPE
  TrueTypeFontUtilBase* = POINTER TO TrueTypeFontUtilBaseDesc;
  TrueTypeFontUtilBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TrueTypeFontUtilBase__sinit: BOOLEAN;
PROCEDURE TrueTypeFontUtilBase__clinit*();
BEGIN
    IF TrueTypeFontUtilBase__sinit THEN RETURN END;
    TrueTypeFontUtilBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TrueTypeFontUtilBase__clinit;
PROCEDURE TrueTypeFontUtilBase__initFields*(this: TrueTypeFontUtilBase);
BEGIN
END TrueTypeFontUtilBase__initFields;
PROCEDURE TrueTypeFontUtilBase__init_1__pI*(this: TrueTypeFontUtilBase; l_scale: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TrueTypeFontUtilBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TrueTypeFontUtilBase__init_1__pI;
PROCEDURE TrueTypeFontUtilBase__new_1__pI*(l_scale: INTEGER): Object;
  VAR this: TrueTypeFontUtilBase;
BEGIN
    TrueTypeFontUtilBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TrueTypeFontUtilBase__init_1__pI(this, l_scale);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TrueTypeFontUtilBase__new_1__pI;
PROCEDURE (VAR this: TrueTypeFontUtilBaseDesc) m_getAsTextureSize_1__pI_rI*(l_textureSize: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_getAsTextureSize_1__pI_rI;
PROCEDURE (VAR this: TrueTypeFontUtilBaseDesc) m_getCellSize_1__pI_rI*(l_cellSize: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_getCellSize_1__pI_rI;

