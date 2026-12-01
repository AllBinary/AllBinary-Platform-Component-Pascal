(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.search*)

(*jclass ImageComparisonSearchResultsEvent extends AllBinaryEventObject*)
TYPE
  ImageComparisonSearchResultsEvent* = POINTER TO ImageComparisonSearchResultsEventDesc;
  ImageComparisonSearchResultsEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
    f_imageComparisonSearch*: Object;
  END;
VAR
  ImageComparisonSearchResultsEvent__sinit: BOOLEAN;
PROCEDURE ImageComparisonSearchResultsEvent__clinit*();
BEGIN
    IF ImageComparisonSearchResultsEvent__sinit THEN RETURN END;
    ImageComparisonSearchResultsEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageComparisonSearchResultsEvent__clinit;
PROCEDURE ImageComparisonSearchResultsEvent__initFields*(this: ImageComparisonSearchResultsEvent);
BEGIN
END ImageComparisonSearchResultsEvent__initFields;
PROCEDURE ImageComparisonSearchResultsEvent__init_2__pOO*(this: ImageComparisonSearchResultsEvent; l_anyType: Object; l_imageComparisonSearch: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        ImageComparisonSearchResultsEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        ImageComparisonSearchResultsEvent__u_setImageComparisonSearch_1__hO(this, l_imageComparisonSearch);
        IF jr_exc # NIL THEN RETURN END;
END ImageComparisonSearchResultsEvent__init_2__pOO;
PROCEDURE ImageComparisonSearchResultsEvent__new_2__pOO*(l_anyType: Object; l_imageComparisonSearch: Object): Object;
  VAR this: ImageComparisonSearchResultsEvent;
BEGIN
    ImageComparisonSearchResultsEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageComparisonSearchResultsEvent__init_2__pOO(this, l_anyType, l_imageComparisonSearch);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageComparisonSearchResultsEvent__new_2__pOO;
PROCEDURE (VAR this: ImageComparisonSearchResultsEventDesc) m_getImageComparisonSearch_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageComparisonSearch;
    RETURN NIL;
END m_getImageComparisonSearch_0__p_rO;
PROCEDURE (VAR this: ImageComparisonSearchResultsEventDesc) m_setImageComparisonSearch_1__pO_rV*(l_imageComparisonSearch: Object), EXTENSIBLE;
BEGIN
        this.f_imageComparisonSearch := l_imageComparisonSearch;
END m_setImageComparisonSearch_1__pO_rV;

