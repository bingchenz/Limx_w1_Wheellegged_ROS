/*
 * Copyright 2019, Proyectos y Sistemas de Mantenimiento SL (eProsima).
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */

#ifndef EPROSIMA_DDS_CORE_POLICY_DETAIL_CORE_POLICY_HPP_
#define EPROSIMA_DDS_CORE_POLICY_DETAIL_CORE_POLICY_HPP_

#include <mros/fastdds/dds/core/policy/QosPolicies.hpp>
#include <mros/fastdds/dds/core/policy/ReaderDataLifecycleQosPolicy.hpp>
#include <mros/fastdds/dds/core/policy/WriterDataLifecycleQosPolicy.hpp>

/**
 * @cond
 * Ignore this file in the API
 */

namespace dds {
namespace core {
namespace policy {
namespace detail {

// #ifdef OMG_DDS_EXTENSIBLE_AND_DYNAMIC_TOPIC_TYPE_SUPPORT
using DataRepresentation = mroseprosima::fastdds::dds::DataRepresentationQosPolicy;
// #endif // OMG_DDS_EXTENSIBLE_AND_DYNAMIC_TOPIC_TYPE_SUPPORT

using Deadline = mroseprosima::fastdds::dds::DeadlineQosPolicy;

using DestinationOrder = mroseprosima::fastdds::dds::DestinationOrderQosPolicy;

using Durability = mroseprosima::fastdds::dds::DurabilityQosPolicy;

// #ifdef  OMG_DDS_PERSISTENCE_SUPPORT
using DurabilityService = mroseprosima::fastdds::dds::DurabilityServiceQosPolicy;
// #endif  // OMG_DDS_PERSISTENCE_SUPPORT

using EntityFactory = mroseprosima::fastdds::dds::EntityFactoryQosPolicy;

using GroupData = mroseprosima::fastdds::dds::GroupDataQosPolicy;

using History = mroseprosima::fastdds::dds::HistoryQosPolicy;

using LatencyBudget = mroseprosima::fastdds::dds::LatencyBudgetQosPolicy;

using Lifespan = mroseprosima::fastdds::dds::LifespanQosPolicy;

using Liveliness = mroseprosima::fastdds::dds::LivelinessQosPolicy;

using Ownership = mroseprosima::fastdds::dds::OwnershipQosPolicy;

// #ifdef  OMG_DDS_OWNERSHIP_SUPPORT
using OwnershipStrength = mroseprosima::fastdds::dds::OwnershipStrengthQosPolicy;
// #endif  //OMG_DDS_OWNERSHIP_SUPPORT

using Partition = mroseprosima::fastdds::dds::PartitionQosPolicy;

using Presentation = mroseprosima::fastdds::dds::PresentationQosPolicy;

using ReaderDataLifecycle = mroseprosima::fastdds::dds::ReaderDataLifecycleQosPolicy;

using Reliability = mroseprosima::fastdds::dds::ReliabilityQosPolicy;

using ResourceLimits = mroseprosima::fastdds::dds::ResourceLimitsQosPolicy;

using TimeBasedFilter = mroseprosima::fastdds::dds::TimeBasedFilterQosPolicy;

using TopicData = mroseprosima::fastdds::dds::TopicDataQosPolicy;

using TransportPriority = mroseprosima::fastdds::dds::TransportPriorityQosPolicy;

// #ifdef OMG_DDS_EXTENSIBLE_AND_DYNAMIC_TOPIC_TYPE_SUPPORT
using TypeConsistencyEnforcement = mroseprosima::fastdds::dds::TypeConsistencyEnforcementQosPolicy;
// #endif //OMG_DDS_EXTENSIBLE_AND_DYNAMIC_TOPIC_TYPE_SUPPORT

using UserData = mroseprosima::fastdds::dds::UserDataQosPolicy;

using WriterDataLifecycle = mroseprosima::fastdds::dds::WriterDataLifecycleQosPolicy;

} //namespace detail
} //namespace policy
} //namespace core
} //namespace dds

/** @endcond */

#endif //EPROSIMA_DDS_CORE_POLICY_DETAIL_CORE_POLICY_HPP_
