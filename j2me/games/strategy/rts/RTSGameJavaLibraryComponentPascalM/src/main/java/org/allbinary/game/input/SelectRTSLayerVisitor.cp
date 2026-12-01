(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass SelectRTSLayerVisitor extends Visitor*)
TYPE
  SelectRTSLayerVisitor* = POINTER TO SelectRTSLayerVisitorDesc;
  SelectRTSLayerVisitorDesc* = EXTENSIBLE RECORD (VisitorDesc)
  END;
VAR
  SelectRTSLayerVisitor__sinit: BOOLEAN;
PROCEDURE SelectRTSLayerVisitor__clinit*();
BEGIN
    IF SelectRTSLayerVisitor__sinit THEN RETURN END;
    SelectRTSLayerVisitor__sinit := TRUE;
    Visitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SelectRTSLayerVisitor__clinit;
PROCEDURE SelectRTSLayerVisitor__initFields*(this: SelectRTSLayerVisitor);
BEGIN
END SelectRTSLayerVisitor__initFields;
PROCEDURE SelectRTSLayerVisitor__init_0__p*(this: SelectRTSLayerVisitor);
BEGIN
    Visitor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SelectRTSLayerVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SelectRTSLayerVisitor__init_0__p;
PROCEDURE SelectRTSLayerVisitor__new_0__p*(): Object;
  VAR this: SelectRTSLayerVisitor;
BEGIN
    SelectRTSLayerVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SelectRTSLayerVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SelectRTSLayerVisitor__new_0__p;

