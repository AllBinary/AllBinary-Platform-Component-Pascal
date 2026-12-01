(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.displayable.screen*)

(*jclass ScreenRepaintUtil extends Object*)
TYPE
  ScreenRepaintUtil* = POINTER TO ScreenRepaintUtilDesc;
  ScreenRepaintUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ScreenRepaintUtil__sinit: BOOLEAN;
PROCEDURE ScreenRepaintUtil__clinit*();
BEGIN
    IF ScreenRepaintUtil__sinit THEN RETURN END;
    ScreenRepaintUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScreenRepaintUtil__clinit;
PROCEDURE ScreenRepaintUtil__initFields*(this: ScreenRepaintUtil);
BEGIN
END ScreenRepaintUtil__initFields;
PROCEDURE ScreenRepaintUtil__init_0__p*(this: ScreenRepaintUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScreenRepaintUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ScreenRepaintUtil__init_0__p;
PROCEDURE ScreenRepaintUtil__new_0__p*(): Object;
  VAR this: ScreenRepaintUtil;
BEGIN
    ScreenRepaintUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScreenRepaintUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScreenRepaintUtil__new_0__p;
PROCEDURE ScreenRepaintUtil__s_repaint_1__pO*(l_displayable: Object);
BEGIN
    ScreenRepaintUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScreenRepaintUtil__s_repaint_1__pO;

