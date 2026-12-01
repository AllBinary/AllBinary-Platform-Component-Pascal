(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style.css.property*)

(*jclass CssPropertyValidationFactory extends Object*)
TYPE
  CssPropertyValidationFactory* = POINTER TO CssPropertyValidationFactoryDesc;
  CssPropertyValidationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CssPropertyValidationFactory__sinit: BOOLEAN;
PROCEDURE CssPropertyValidationFactory__clinit*();
BEGIN
    IF CssPropertyValidationFactory__sinit THEN RETURN END;
    CssPropertyValidationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CssPropertyValidationFactory__clinit;
PROCEDURE CssPropertyValidationFactory__initFields*(this: CssPropertyValidationFactory);
BEGIN
END CssPropertyValidationFactory__initFields;
PROCEDURE CssPropertyValidationFactory__init_0__p*(this: CssPropertyValidationFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CssPropertyValidationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CssPropertyValidationFactory__init_0__p;
PROCEDURE CssPropertyValidationFactory__new_0__p*(): Object;
  VAR this: CssPropertyValidationFactory;
BEGIN
    CssPropertyValidationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssPropertyValidationFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssPropertyValidationFactory__new_0__p;
PROCEDURE CssPropertyValidationFactory__s_getInstance_1__pO*(l_node: Object): Object;
BEGIN
    CssPropertyValidationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_ValidationInterface(FontFamilyValidation__new_1__hO(l_node));
    RETURN NIL;
END CssPropertyValidationFactory__s_getInstance_1__pO;

