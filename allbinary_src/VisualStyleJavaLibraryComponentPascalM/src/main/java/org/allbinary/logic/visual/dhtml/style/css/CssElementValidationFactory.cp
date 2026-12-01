(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style.css*)

(*jclass CssElementValidationFactory extends Object*)
TYPE
  CssElementValidationFactory* = POINTER TO CssElementValidationFactoryDesc;
  CssElementValidationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CssElementValidationFactory__sinit: BOOLEAN;
PROCEDURE CssElementValidationFactory__clinit*();
BEGIN
    IF CssElementValidationFactory__sinit THEN RETURN END;
    CssElementValidationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CssElementValidationFactory__clinit;
PROCEDURE CssElementValidationFactory__initFields*(this: CssElementValidationFactory);
BEGIN
END CssElementValidationFactory__initFields;
PROCEDURE CssElementValidationFactory__init_0__p*(this: CssElementValidationFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CssElementValidationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CssElementValidationFactory__init_0__p;
PROCEDURE CssElementValidationFactory__new_0__p*(): Object;
  VAR this: CssElementValidationFactory;
BEGIN
    CssElementValidationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssElementValidationFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssElementValidationFactory__new_0__p;
PROCEDURE CssElementValidationFactory__s_getInstance_1__pO*(l_node: Object): Object;
BEGIN
    CssElementValidationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_ValidationInterface(CssElementValidation__new_1__hO(l_node));
    RETURN NIL;
END CssElementValidationFactory__s_getInstance_1__pO;

