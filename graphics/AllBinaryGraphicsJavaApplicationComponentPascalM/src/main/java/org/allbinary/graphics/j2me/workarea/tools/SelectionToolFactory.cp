(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.workarea.tools*)

(*jclass SelectionToolFactory extends Object implements GraphicsItemInterfaceFactoryInterface*)
TYPE
  SelectionToolFactory* = POINTER TO SelectionToolFactoryDesc;
  SelectionToolFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  SelectionToolFactory__sinit: BOOLEAN;
PROCEDURE SelectionToolFactory__clinit*();
BEGIN
    IF SelectionToolFactory__sinit THEN RETURN END;
    SelectionToolFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SelectionToolFactory__clinit;
PROCEDURE SelectionToolFactory__initFields*(this: SelectionToolFactory);
BEGIN
END SelectionToolFactory__initFields;
PROCEDURE SelectionToolFactory__init_0__p*(this: SelectionToolFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SelectionToolFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SelectionToolFactory__init_0__p;
PROCEDURE SelectionToolFactory__new_0__p*(): Object;
  VAR this: SelectionToolFactory;
BEGIN
    SelectionToolFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SelectionToolFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SelectionToolFactory__new_0__p;
PROCEDURE (VAR this: SelectionToolFactoryDesc) m_getInstance_1__pO_rO*(l_canvasJPanel: Object): Object, EXTENSIBLE;
BEGIN
        RETURN SelectionTool__new_1__hO(l_canvasJPanel);
    RETURN NIL;
END m_getInstance_1__pO_rO;

