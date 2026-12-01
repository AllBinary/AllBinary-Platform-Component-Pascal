(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass ScrollSelectionFormNoneFactory extends Object*)
TYPE
  ScrollSelectionFormNoneFactory* = POINTER TO ScrollSelectionFormNoneFactoryDesc;
  ScrollSelectionFormNoneFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ScrollSelectionFormNoneFactory__sinit: BOOLEAN;
PROCEDURE ScrollSelectionFormNoneFactory__clinit*();
BEGIN
    IF ScrollSelectionFormNoneFactory__sinit THEN RETURN END;
    ScrollSelectionFormNoneFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollSelectionFormNoneFactory__clinit;
PROCEDURE ScrollSelectionFormNoneFactory__initFields*(this: ScrollSelectionFormNoneFactory);
BEGIN
END ScrollSelectionFormNoneFactory__initFields;
PROCEDURE ScrollSelectionFormNoneFactory__init_0__p*(this: ScrollSelectionFormNoneFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScrollSelectionFormNoneFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ScrollSelectionFormNoneFactory__init_0__p;
PROCEDURE ScrollSelectionFormNoneFactory__new_0__p*(): Object;
  VAR this: ScrollSelectionFormNoneFactory;
BEGIN
    ScrollSelectionFormNoneFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollSelectionFormNoneFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollSelectionFormNoneFactory__new_0__p;
PROCEDURE ScrollSelectionFormNoneFactory__s_getInstance_0__p*(): Object;
BEGIN
    ScrollSelectionFormNoneFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ScrollSelectionForm__s_getNullScrollSelectionFormHorizontal_0__h();
    RETURN NIL;
END ScrollSelectionFormNoneFactory__s_getInstance_0__p;

