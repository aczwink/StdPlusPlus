/*
 * Copyright (c) 2017-2026 Amir Czwink (amir130@hotmail.de)
 *
 * This file is part of Std++.
 *
 * Std++ is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * Std++ is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with Std++.  If not, see <http://www.gnu.org/licenses/>.
 */
//Local
#include <Std++/Multimedia/CodingFormat.hpp>
//Namespaces
using namespace StdXX;
using namespace StdXX::Multimedia;

class MS_MPEG4_Part2_V2_CodingFormat : public CodingFormat
{
public:
	//Methods
	CodingFormatId GetId() const override
	{
		return CodingFormatId::MS_MPEG4Part2V2;
	}

	String GetName() const override
	{
		return u8"Microsoft MPEG-4 Part 2 V2";
	}

	FeatureDescriptor<AudioSampleType> GetSupportedSampleTypes() const override
	{
		NOT_IMPLEMENTED_ERROR; //FIXME: implement me
		return FeatureDescriptor<AudioSampleType>();
	}
};