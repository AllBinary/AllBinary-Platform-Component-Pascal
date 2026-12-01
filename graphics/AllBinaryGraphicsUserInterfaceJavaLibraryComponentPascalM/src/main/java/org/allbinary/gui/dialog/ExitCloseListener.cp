(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.gui.dialog*)

(*jclass ExitCloseListener extends Object implements CloseJDialogListenerInterface*)
TYPE
  ExitCloseListener* = POINTER TO ExitCloseListenerDesc;
  ExitCloseListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ExitCloseListener__sinit: BOOLEAN;
PROCEDURE ExitCloseListener__clinit*();
BEGIN
    IF ExitCloseListener__sinit THEN RETURN END;
    ExitCloseListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ExitCloseListener__clinit;
PROCEDURE ExitCloseListener__initFields*(this: ExitCloseListener);
BEGIN
END ExitCloseListener__initFields;
PROCEDURE ExitCloseListener__init_0__p*(this: ExitCloseListener);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ExitCloseListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ExitCloseListener__init_0__p;
PROCEDURE ExitCloseListener__new_0__p*(): Object;
  VAR this: ExitCloseListener;
BEGIN
    ExitCloseListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ExitCloseListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ExitCloseListener__new_0__p;
PROCEDURE (VAR this: ExitCloseListenerDesc) m_onClose_0__p_rV*(), EXTENSIBLE;
BEGIN
        System__s_exit_1__hI((-1));
        IF jr_exc # NIL THEN RETURN END;
END m_onClose_0__p_rV;

