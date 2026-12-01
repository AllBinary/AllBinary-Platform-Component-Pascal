(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.data*)

(*jclass TransformDocumentFactory extends Object*)
TYPE
  TransformDocumentFactory* = POINTER TO TransformDocumentFactoryDesc;
  TransformDocumentFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TransformDocumentFactory__sinit: BOOLEAN;
PROCEDURE TransformDocumentFactory__clinit*();
BEGIN
    IF TransformDocumentFactory__sinit THEN RETURN END;
    TransformDocumentFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformDocumentFactory__clinit;
PROCEDURE TransformDocumentFactory__initFields*(this: TransformDocumentFactory);
BEGIN
END TransformDocumentFactory__initFields;
PROCEDURE TransformDocumentFactory__init_0__p*(this: TransformDocumentFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformDocumentFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformDocumentFactory__init_0__p;
PROCEDURE TransformDocumentFactory__new_0__p*(): Object;
  VAR this: TransformDocumentFactory;
BEGIN
    TransformDocumentFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformDocumentFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformDocumentFactory__new_0__p;
PROCEDURE TransformDocumentFactory__s_getInstance_0__p*(): Object;
BEGIN
    TransformDocumentFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_TransformDocumentInterface(TransformDocument__new_0__h());
    RETURN NIL;
END TransformDocumentFactory__s_getInstance_0__p;

