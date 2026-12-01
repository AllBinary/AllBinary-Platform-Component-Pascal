(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.style.css.property.font*)

(*jclass FontFamilyView extends CssPropertyView*)
TYPE
  FontFamilyView* = POINTER TO FontFamilyViewDesc;
  FontFamilyViewDesc* = EXTENSIBLE RECORD (CssPropertyViewDesc)
  END;
VAR
  FontFamilyView__sinit: BOOLEAN;
PROCEDURE FontFamilyView__clinit*();
BEGIN
    IF FontFamilyView__sinit THEN RETURN END;
    FontFamilyView__sinit := TRUE;
    CssPropertyView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FontFamilyView__clinit;
PROCEDURE FontFamilyView__initFields*(this: FontFamilyView);
BEGIN
END FontFamilyView__initFields;
PROCEDURE FontFamilyView__init_0__p*(this: FontFamilyView);
BEGIN
        CssPropertyView__init_1__hO(this, CssProperty__new_1__hT(jgetf_VALUE__cFontFamilyData(FontFamilyData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        FontFamilyView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END FontFamilyView__init_0__p;
PROCEDURE FontFamilyView__new_0__p*(): Object;
  VAR this: FontFamilyView;
BEGIN
    FontFamilyView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FontFamilyView__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FontFamilyView__new_0__p;
PROCEDURE FontFamilyView__init_1__pO*(this: FontFamilyView; l_node: Object);
BEGIN
        CssPropertyView__init_1__hO(this, CssProperty__new_1__hO(l_node));
        IF jr_exc # NIL THEN RETURN END;
        FontFamilyView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END FontFamilyView__init_1__pO;
PROCEDURE FontFamilyView__new_1__pO*(l_node: Object): Object;
  VAR this: FontFamilyView;
BEGIN
    FontFamilyView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FontFamilyView__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FontFamilyView__new_1__pO;

