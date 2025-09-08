package com.sixint.dscatalog.exceptions;

import lombok.AllArgsConstructor;
import lombok.Getter;
import lombok.Setter;

@Setter
@Getter
@AllArgsConstructor
public class TaskNotFoundExceptionResponse {
    private String taskNotFound;
}
