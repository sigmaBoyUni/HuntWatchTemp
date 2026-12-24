#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ExecuteJobFunction : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ExecuteJobFunction", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(void* data, BNM::Types::nuint additionalPtr, BNM::Types::nuint bufferRangePatchData, BNM::IL2CPP::Il2CppObject* ranges, int jobIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, additionalPtr, bufferRangePatchData, ranges, jobIndex);
		}
		
	};
}
