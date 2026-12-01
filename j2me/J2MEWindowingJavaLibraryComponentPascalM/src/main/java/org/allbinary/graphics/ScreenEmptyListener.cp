(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass ScreenEmptyListener extends Object implements ScreenListenerInterface*)
TYPE
  ScreenEmptyListener* = POINTER TO ScreenEmptyListenerDesc;
  ScreenEmptyListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ScreenEmptyListener__sinit: BOOLEAN;
PROCEDURE ScreenEmptyListener__clinit*();
BEGIN
    IF ScreenEmptyListener__sinit THEN RETURN END;
    ScreenEmptyListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScreenEmptyListener__clinit;
PROCEDURE ScreenEmptyListener__initFields*(this: ScreenEmptyListener);
BEGIN
END ScreenEmptyListener__initFields;
PROCEDURE ScreenEmptyListener__init_0__p*(this: ScreenEmptyListener);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScreenEmptyListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ScreenEmptyListener__init_0__p;
PROCEDURE ScreenEmptyListener__new_0__p*(): Object;
  VAR this: ScreenEmptyListener;
BEGIN
    ScreenEmptyListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScreenEmptyListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScreenEmptyListener__new_0__p;
PROCEDURE (VAR this: ScreenEmptyListenerDesc) m_onFullScreen_1__pZ_rV*(l_isFullScreen: BOOLEAN), EXTENSIBLE;
BEGIN
END m_onFullScreen_1__pZ_rV;
PROCEDURE (VAR this: ScreenEmptyListenerDesc) m_onFullScreenDisplay_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onFullScreenDisplay_0__p_rV;

