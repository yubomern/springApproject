package com.sixint.dscatalog.repositories;

import com.sixint.dscatalog.entities.Backlog;
import org.springframework.data.repository.CrudRepository;

public interface BacklogRepository extends CrudRepository<Backlog, Long> {
    Backlog findByProjectIdentifier(String identifier);
}