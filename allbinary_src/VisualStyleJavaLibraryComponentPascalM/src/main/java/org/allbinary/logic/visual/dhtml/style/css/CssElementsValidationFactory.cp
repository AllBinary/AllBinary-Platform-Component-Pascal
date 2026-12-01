(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style.css*)

(*jclass CssElementsValidationFactory extends Object*)
TYPE
  CssElementsValidationFactory* = POINTER TO CssElementsValidationFactoryDesc;
  CssElementsValidationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CssElementsValidationFactory__sinit: BOOLEAN;
PROCEDURE CssElementsValidationFactory__clinit*();
BEGIN
    IF CssElementsValidationFactory__sinit THEN RETURN END;
    CssElementsValidationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CssElementsValidationFactory__clinit;
PROCEDURE CssElementsValidationFactory__initFields*(this: CssElementsValidationFactory);
BEGIN
END CssElementsValidationFactory__initFields;
PROCEDURE CssElementsValidationFactory__init_0__p*(this: CssElementsValidationFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CssElementsValidationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CssElementsValidationFactory__init_0__p;
PROCEDURE CssElementsValidationFactory__new_0__p*(): Object;
  VAR this: CssElementsValidationFactory;
BEGIN
    CssElementsValidationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CssElementsValidationFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CssElementsValidationFactory__new_0__p;
PROCEDURE CssElementsValidationFactory__s_getInstance_1__pO*(l_cssElementStyleNodeList: Object): Object;
  VAR
    l_styles: Object;
    l_size: INTEGER;
    l_cssElementStyleNode: Object;
    l_cssValidationInterface: Object;
    l_index: INTEGER;
BEGIN
    CssElementsValidationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_styles := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_cssElementStyleNodeList);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_cssElementStyleNode := jcast_Node(jm_get_1__hI__cBasicArrayList(l_cssElementStyleNodeList, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_cssValidationInterface := jcast_ValidationInterface(CssElementValidationFactory__s_getInstance_1__hO(l_cssElementStyleNode));
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hO__cBasicArrayList(l_styles, l_cssValidationInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_styles;
    RETURN NIL;
END CssElementsValidationFactory__s_getInstance_1__pO;
PROCEDURE CssElementsValidationFactory__s_getInstance_1__pO*(l_hashMap: Object): Object;
  VAR
    l_styles: Object;
BEGIN
    CssElementsValidationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_styles := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_styles;
    RETURN NIL;
END CssElementsValidationFactory__s_getInstance_1__pO;

