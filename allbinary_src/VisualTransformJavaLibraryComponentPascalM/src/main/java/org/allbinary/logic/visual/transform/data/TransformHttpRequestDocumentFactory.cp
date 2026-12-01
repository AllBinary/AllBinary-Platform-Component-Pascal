(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.data*)

(*jclass TransformHttpRequestDocumentFactory extends Object*)
TYPE
  TransformHttpRequestDocumentFactory* = POINTER TO TransformHttpRequestDocumentFactoryDesc;
  TransformHttpRequestDocumentFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TransformHttpRequestDocumentFactory__sinit: BOOLEAN;
PROCEDURE TransformHttpRequestDocumentFactory__clinit*();
BEGIN
    IF TransformHttpRequestDocumentFactory__sinit THEN RETURN END;
    TransformHttpRequestDocumentFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformHttpRequestDocumentFactory__clinit;
PROCEDURE TransformHttpRequestDocumentFactory__initFields*(this: TransformHttpRequestDocumentFactory);
BEGIN
END TransformHttpRequestDocumentFactory__initFields;
PROCEDURE TransformHttpRequestDocumentFactory__init_0__p*(this: TransformHttpRequestDocumentFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformHttpRequestDocumentFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformHttpRequestDocumentFactory__init_0__p;
PROCEDURE TransformHttpRequestDocumentFactory__new_0__p*(): Object;
  VAR this: TransformHttpRequestDocumentFactory;
BEGIN
    TransformHttpRequestDocumentFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformHttpRequestDocumentFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformHttpRequestDocumentFactory__new_0__p;
PROCEDURE TransformHttpRequestDocumentFactory__s_getInstance_2__pOO*(l_pageContext: Object; l_weblisketSession: Object): Object;
BEGIN
    TransformHttpRequestDocumentFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_TransformDocumentInterface(TransformHttpRequestDocument__new_2__hOO(l_pageContext, l_weblisketSession));
    RETURN NIL;
END TransformHttpRequestDocumentFactory__s_getInstance_2__pOO;

