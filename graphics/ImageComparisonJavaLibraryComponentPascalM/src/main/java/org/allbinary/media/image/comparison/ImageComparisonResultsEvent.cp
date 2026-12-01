(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.comparison*)

(*jclass ImageComparisonResultsEvent extends AllBinaryEventObject*)
TYPE
  ImageComparisonResultsEvent* = POINTER TO ImageComparisonResultsEventDesc;
  ImageComparisonResultsEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
    f_imageComparisonResult*: Object;
  END;
VAR
  ImageComparisonResultsEvent__sinit: BOOLEAN;
PROCEDURE ImageComparisonResultsEvent__clinit*();
BEGIN
    IF ImageComparisonResultsEvent__sinit THEN RETURN END;
    ImageComparisonResultsEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageComparisonResultsEvent__clinit;
PROCEDURE ImageComparisonResultsEvent__initFields*(this: ImageComparisonResultsEvent);
BEGIN
END ImageComparisonResultsEvent__initFields;
PROCEDURE ImageComparisonResultsEvent__init_2__pOO*(this: ImageComparisonResultsEvent; l_anyType: Object; l_imageComparisonInfo: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        ImageComparisonResultsEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        ImageComparisonResultsEvent__u_setImageComparisonResult_1__hO(this, l_imageComparisonInfo);
        IF jr_exc # NIL THEN RETURN END;
END ImageComparisonResultsEvent__init_2__pOO;
PROCEDURE ImageComparisonResultsEvent__new_2__pOO*(l_anyType: Object; l_imageComparisonInfo: Object): Object;
  VAR this: ImageComparisonResultsEvent;
BEGIN
    ImageComparisonResultsEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageComparisonResultsEvent__init_2__pOO(this, l_anyType, l_imageComparisonInfo);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageComparisonResultsEvent__new_2__pOO;
PROCEDURE (VAR this: ImageComparisonResultsEventDesc) m_getImageComparisonResult_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_imageComparisonResult;
    RETURN NIL;
END m_getImageComparisonResult_0__p_rO;
PROCEDURE (VAR this: ImageComparisonResultsEventDesc) m_setImageComparisonResult_1__pO_rV*(l_imageComparisonResult: Object), EXTENSIBLE;
BEGIN
        this.f_imageComparisonResult := l_imageComparisonResult;
END m_setImageComparisonResult_1__pO_rV;

