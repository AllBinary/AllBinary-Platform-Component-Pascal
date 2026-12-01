(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass DesktopGameInputMapping extends PCGameInputMapping*)
TYPE
  DesktopGameInputMapping* = POINTER TO DesktopGameInputMappingDesc;
  DesktopGameInputMappingDesc* = EXTENSIBLE RECORD (PCGameInputMappingDesc)
  END;
VAR
  DesktopGameInputMapping__sinit: BOOLEAN;
PROCEDURE DesktopGameInputMapping__clinit*();
BEGIN
    IF DesktopGameInputMapping__sinit THEN RETURN END;
    DesktopGameInputMapping__sinit := TRUE;
    PCGameInputMapping__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DesktopGameInputMapping__clinit;
PROCEDURE DesktopGameInputMapping__initFields*(this: DesktopGameInputMapping);
BEGIN
END DesktopGameInputMapping__initFields;
PROCEDURE DesktopGameInputMapping__init_0__p*(this: DesktopGameInputMapping);
BEGIN
    PCGameInputMapping__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DesktopGameInputMapping__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DesktopGameInputMapping__init_0__p;
PROCEDURE DesktopGameInputMapping__new_0__p*(): Object;
  VAR this: DesktopGameInputMapping;
BEGIN
    DesktopGameInputMapping__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DesktopGameInputMapping__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DesktopGameInputMapping__new_0__p;
PROCEDURE (VAR this: DesktopGameInputMappingDesc) m_getDefault_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getInputMapping_0__h__cDesktopDefaultGameInputMapping(DesktopDefaultGameInputMapping__new_0__h());
    RETURN NIL;
END m_getDefault_0__p_rO;

