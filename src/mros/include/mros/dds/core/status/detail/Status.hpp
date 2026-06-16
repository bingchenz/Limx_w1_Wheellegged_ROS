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

#ifndef EPROSIMA_DDS_CORE_STATUS_DETAIL_STATUS_HPP_
#define EPROSIMA_DDS_CORE_STATUS_DETAIL_STATUS_HPP_

#include <mros/fastdds/dds/core/status/BaseStatus.hpp>
#include <mros/fastdds/dds/core/status/PublicationMatchedStatus.hpp>
#include <mros/fastdds/dds/core/status/SubscriptionMatchedStatus.hpp>
#include <mros/fastdds/dds/core/status/LivelinessChangedStatus.hpp>
#include <mros/fastdds/dds/core/status/DeadlineMissedStatus.hpp>
#include <mros/fastdds/dds/core/status/IncompatibleQosStatus.hpp>
#include <mros/fastdds/dds/core/status/SampleRejectedStatus.hpp>

/**
 * @cond
 * Ignore this file in the API
 */

namespace dds {
namespace core {
namespace status {
namespace detail {

using InconsistentTopicStatus = mroseprosima::fastdds::dds::InconsistentTopicStatus;

using LivelinessChangedStatus = mroseprosima::fastdds::dds::LivelinessChangedStatus;

using LivelinessLostStatus = mroseprosima::fastdds::dds::LivelinessLostStatus;

using OfferedDeadlineMissedStatus = mroseprosima::fastdds::dds::OfferedDeadlineMissedStatus;

using OfferedIncompatibleQosStatus = mroseprosima::fastdds::dds::OfferedIncompatibleQosStatus;

using PublicationMatchedStatus = mroseprosima::fastdds::dds::PublicationMatchedStatus;

using SampleRejectedStatus = mroseprosima::fastdds::dds::SampleRejectedStatus;

using RequestedDeadlineMissedStatus = mroseprosima::fastdds::dds::RequestedDeadlineMissedStatus;

using RequestedIncompatibleQosStatus = mroseprosima::fastdds::dds::RequestedIncompatibleQosStatus;

using SampleLostStatus = mroseprosima::fastdds::dds::SampleLostStatus;

using SubscriptionMatchedStatus = mroseprosima::fastdds::dds::SubscriptionMatchedStatus;

} //namespace detail
} //namespace status
} //namespace core
} //namespace dds

/** @endcond */

#endif //EPROSIMA_DDS_CORE_STATUS_DETAIL_STATUS_HPP_
