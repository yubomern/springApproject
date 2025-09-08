package com.example.taskmanagement.repository;

import com.example.taskmanagement.entity.User;
import org.springframework.data.jpa.repository.JpaRepository;

public interface UserRepository extends JpaRepository<User,Integer> {
    User findByEmail(String email);

    User getById(Integer id);

    // find all user instead of current user
    Iterable<User> findByEmailNot(String email);
}
