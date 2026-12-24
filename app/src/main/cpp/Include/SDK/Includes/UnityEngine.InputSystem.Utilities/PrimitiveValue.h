#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			struct PrimitiveValue
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "PrimitiveValue", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_Type;
				bool m_BoolValue;
				char m_CharValue;
				BNM::Types::byte m_ByteValue;
				BNM::Types::sbyte m_SByteValue;
				short m_ShortValue;
				BNM::Types::ushort m_UShortValue;
				int m_IntValue;
				BNM::Types::uint m_UIntValue;
				int64_t m_LongValue;
				BNM::Types::ulong m_ULongValue;
				float m_FloatValue;
				double m_DoubleValue;
				
				
			};
		}
	}
}
