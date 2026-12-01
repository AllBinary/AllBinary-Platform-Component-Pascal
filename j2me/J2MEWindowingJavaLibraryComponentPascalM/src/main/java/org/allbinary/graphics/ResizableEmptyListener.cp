(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass ResizableEmptyListener extends Object implements ResizableListenerInterface*)
TYPE
  ResizableEmptyListener* = POINTER TO ResizableEmptyListenerDesc;
  ResizableEmptyListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ResizableEmptyListener__sinit: BOOLEAN;
PROCEDURE ResizableEmptyListener__clinit*();
BEGIN
    IF ResizableEmptyListener__sinit THEN RETURN END;
    ResizableEmptyListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ResizableEmptyListener__clinit;
PROCEDURE ResizableEmptyListener__initFields*(this: ResizableEmptyListener);
BEGIN
END ResizableEmptyListener__initFields;
PROCEDURE ResizableEmptyListener__init_0__p*(this: ResizableEmptyListener);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ResizableEmptyListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ResizableEmptyListener__init_0__p;
PROCEDURE ResizableEmptyListener__new_0__p*(): Object;
  VAR this: ResizableEmptyListener;
BEGIN
    ResizableEmptyListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ResizableEmptyListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ResizableEmptyListener__new_0__p;
PROCEDURE (VAR this: ResizableEmptyListenerDesc) m_onResizable_1__pZ_rV*(l_isResizable: BOOLEAN), EXTENSIBLE;
BEGIN
END m_onResizable_1__pZ_rV;

