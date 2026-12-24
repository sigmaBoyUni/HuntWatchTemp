#pragma once
#include <BNMIncludes.hpp>

#undef Argument_ImplementIComparable
#undef Argument_InvalidType
#undef Argument_InvalidArgumentForComparison
#undef Argument_InvalidRegistryKeyPermissionCheck
#undef ArgumentOutOfRange_NeedNonNegNum
#undef Arg_ArrayPlusOffTooSmall
#undef Arg_NonZeroLowerBound
#undef Arg_RankMultiDimNotSupported
#undef Arg_RegKeyDelHive
#undef Arg_RegKeyStrLenBug
#undef Arg_RegSetStrArrNull
#undef Arg_RegSetMismatchedKind
#undef Arg_RegSubKeyAbsent
#undef Arg_RegSubKeyValueAbsent
#undef Argument_AddingDuplicate
#undef Serialization_InvalidOnDeser
#undef Serialization_MissingKeys
#undef Serialization_NullKey
#undef Argument_InvalidArrayType
#undef NotSupported_KeyCollectionSet
#undef NotSupported_ValueCollectionSet
#undef ArgumentOutOfRange_SmallCapacity
#undef ArgumentOutOfRange_Index
#undef Argument_InvalidOffLen
#undef Argument_ItemNotExist
#undef ArgumentOutOfRange_Count
#undef ArgumentOutOfRange_InvalidThreshold
#undef ArgumentOutOfRange_ListInsert
#undef NotSupported_ReadOnlyCollection
#undef InvalidOperation_CannotRemoveFromStackOrQueue
#undef InvalidOperation_EmptyQueue
#undef InvalidOperation_EnumOpCantHappen
#undef InvalidOperation_EnumFailedVersion
#undef InvalidOperation_EmptyStack
#undef ArgumentOutOfRange_BiggerThanCollection
#undef InvalidOperation_EnumNotStarted
#undef InvalidOperation_EnumEnded
#undef NotSupported_SortedListNestedWrite
#undef InvalidOperation_NoValue
#undef InvalidOperation_RegRemoveSubKey
#undef Security_RegistryPermission
#undef UnauthorizedAccess_RegistryNoWrite
#undef ObjectDisposed_RegKeyClosed
#undef NotSupported_InComparableType
#undef Argument_InvalidRegistryOptionsCheck
#undef Argument_InvalidRegistryViewCheck
#undef TaskT_TransitionToFinal_AlreadyCompleted
#undef TaskCompletionSourceT_TrySetException_NullException
#undef TaskCompletionSourceT_TrySetException_NoExceptions
#undef NotSupported_StringComparison
#undef InvalidOperation_NullArray
namespace System {
	enum class ExceptionResource : int
	{
		Argument_ImplementIComparable = 0,
		Argument_InvalidType = 1,
		Argument_InvalidArgumentForComparison = 2,
		Argument_InvalidRegistryKeyPermissionCheck = 3,
		ArgumentOutOfRange_NeedNonNegNum = 4,
		Arg_ArrayPlusOffTooSmall = 5,
		Arg_NonZeroLowerBound = 6,
		Arg_RankMultiDimNotSupported = 7,
		Arg_RegKeyDelHive = 8,
		Arg_RegKeyStrLenBug = 9,
		Arg_RegSetStrArrNull = 10,
		Arg_RegSetMismatchedKind = 11,
		Arg_RegSubKeyAbsent = 12,
		Arg_RegSubKeyValueAbsent = 13,
		Argument_AddingDuplicate = 14,
		Serialization_InvalidOnDeser = 15,
		Serialization_MissingKeys = 16,
		Serialization_NullKey = 17,
		Argument_InvalidArrayType = 18,
		NotSupported_KeyCollectionSet = 19,
		NotSupported_ValueCollectionSet = 20,
		ArgumentOutOfRange_SmallCapacity = 21,
		ArgumentOutOfRange_Index = 22,
		Argument_InvalidOffLen = 23,
		Argument_ItemNotExist = 24,
		ArgumentOutOfRange_Count = 25,
		ArgumentOutOfRange_InvalidThreshold = 26,
		ArgumentOutOfRange_ListInsert = 27,
		NotSupported_ReadOnlyCollection = 28,
		InvalidOperation_CannotRemoveFromStackOrQueue = 29,
		InvalidOperation_EmptyQueue = 30,
		InvalidOperation_EnumOpCantHappen = 31,
		InvalidOperation_EnumFailedVersion = 32,
		InvalidOperation_EmptyStack = 33,
		ArgumentOutOfRange_BiggerThanCollection = 34,
		InvalidOperation_EnumNotStarted = 35,
		InvalidOperation_EnumEnded = 36,
		NotSupported_SortedListNestedWrite = 37,
		InvalidOperation_NoValue = 38,
		InvalidOperation_RegRemoveSubKey = 39,
		Security_RegistryPermission = 40,
		UnauthorizedAccess_RegistryNoWrite = 41,
		ObjectDisposed_RegKeyClosed = 42,
		NotSupported_InComparableType = 43,
		Argument_InvalidRegistryOptionsCheck = 44,
		Argument_InvalidRegistryViewCheck = 45,
		TaskT_TransitionToFinal_AlreadyCompleted = 46,
		TaskCompletionSourceT_TrySetException_NullException = 47,
		TaskCompletionSourceT_TrySetException_NoExceptions = 48,
		NotSupported_StringComparison = 49,
		InvalidOperation_NullArray = 50
	};
}
